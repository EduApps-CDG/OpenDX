#pragma once

#include "../../../tools/mangohud/src/opendx_hud.h"

#include <chrono>
#include <dlfcn.h>
#include <glib.h>

namespace odx::gpu {

/** Owns optional MangoHud state for a single native swap chain. */
class MangoHud {
    /** Opens a session using the preloaded provider, if present. */
    public:MangoHud(uint32_t api, uint32_t vendor, uint32_t device)
        : provider(load()),
          session(provider ? provider->create(api, vendor, device) : nullptr) {}

    public:MangoHud(const MangoHud&) = delete;
    public:MangoHud& operator=(const MangoHud&) = delete;

    /** Reports whether a compatible provider was loaded into the process. */
    public:static bool available() { return load() != nullptr; }

    /** Releases the session after the native swap chain stops issuing HUD work. */
    public:~MangoHud() {
        // Unconfigured and failed sessions leave the Direct3D path in its original mode.
        if (session) provider->destroy(session);
    }

    /** Returns the draw data for the next presentation attempt. */
    public:bool frame(unsigned width, unsigned height, OpenDxHudFrame& output, uint64_t& revision) const {
        return session && provider->render(session, width, height, now(), &output, &revision);
    }

    /** Records the time of one successful Direct3D presentation. */
    public:void presented() const {
        // Keep this metric separate from DRM fence and GTK publication counters.
        if (session) provider->presented(session, now());
    }

    /** Reads the monotonic clock in nanoseconds for the provider ABI. */
    private:static uint64_t now() {
        const auto timestamp = std::chrono::steady_clock::now().time_since_epoch();
        return std::chrono::duration_cast<std::chrono::nanoseconds>(timestamp).count();
    }

    /** Resolves the entry point from the process's preloaded libraries once. */
    private:static const OpenDxHudApi* load() {
        static const auto* api = []() -> const OpenDxHudApi* {
            const auto get = reinterpret_cast<decltype(&opendx_mangohud)>(
                dlsym(RTLD_DEFAULT, "opendx_mangohud"));
            // An ordinary launch has no provider in the process.
            if (!get) return nullptr;
            const auto* result = get();
            // Reject incomplete tables before any application frame calls a callback.
            if (!result || !result->create || !result->destroy || !result->presented || !result->render) {
                g_warning("OpenDX MangoHud: incompatible provider");
                return nullptr;
            }
            return result;
        }();
        return api;
    }

    private:const OpenDxHudApi* provider;
    private:void* session;
};

} // namespace odx::gpu
