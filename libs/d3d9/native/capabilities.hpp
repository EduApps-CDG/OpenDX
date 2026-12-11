#pragma once

#include "render_caps.h"
#include <atomic>
#include <cstring>
#include <string_view>

namespace odx::d3d9 {

enum class CapabilityProfile : std::uint8_t { copy, software, hardware };

/** Returns the stable driver name for adapters with the baseline windowed raster path. */
inline const char* windowedRasterDriver(std::string_view driver) {
    constexpr const char* drivers[] = {"amdgpu", "radeon", "nouveau", "nvidia-drm"};
    for (const char* name : drivers) {
        if (driver == name) return name;
    }
    return nullptr;
}

inline constexpr int maxEnumeratedDrmAdapters = 32;
inline constexpr std::uint64_t uncachedDisplayMode = UINT64_MAX;

/** Stores the active native runtime's factory profiles in DRM ordinal order. */
struct alignas(64) FactoryCapsInventory {
    UINT count = 0;
    std::uint64_t acceleratedAdapters = 0;
    std::uint64_t renderTargetAdapters = 0;
    std::uint64_t windowedRasterAdapters = 0;
    // The configured adapter can be outside the enumerated set.
    D3DCAPS9 profiles[maxEnumeratedDrmAdapters + 1]{};
    // Publish display changes atomically to callers on other threads.
    std::atomic<std::uint64_t> displayModes[maxEnumeratedDrmAdapters + 1]{};
};

static_assert(maxEnumeratedDrmAdapters + 1 <= 64);

extern FactoryCapsInventory factoryCaps;

/** Packs one complete mode so readers never combine dimensions from different updates. */
inline std::uint64_t packDisplayMode(const D3DDISPLAYMODE& mode) {
    if (!mode.Width || !mode.Height || mode.Width > UINT16_MAX || mode.Height > UINT16_MAX ||
        mode.RefreshRate > UINT16_MAX) return 0;
    return std::uint64_t{mode.Width} | (std::uint64_t{mode.Height} << 16) |
        (std::uint64_t{mode.RefreshRate} << 32);
}

inline constexpr D3DCAPS9 capabilityProfiles[] = {
    {.PresentationIntervals = D3DPRESENT_INTERVAL_IMMEDIATE, .NumberOfAdaptersInGroup = 1,
     .NumSimultaneousRTs = 1},
    [] {
        auto caps = odx_d3d9_render_caps;
        caps.DevCaps &= ~D3DDEVCAPS_HWRASTERIZATION;
        return caps;
    }(),
    odx_d3d9_render_caps,
};

/** Writes the usable features of a previously selected D3D9 rendering path. */
inline void writeCapabilities(CapabilityProfile profile, UINT ordinal, D3DDEVTYPE type, D3DCAPS9& caps) {
    // Copy the selected profile in one pass, then insert the device's identity.
    std::memcpy(&caps, &capabilityProfiles[static_cast<unsigned>(profile)], sizeof(caps));
    caps.DeviceType = type;
    caps.AdapterOrdinal = ordinal;
    caps.MasterAdapterOrdinal = ordinal;
}

} // namespace odx::d3d9
