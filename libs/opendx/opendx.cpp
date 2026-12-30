#include <config.hpp>
#include <opendx.h>
#include "glib.h"
#include <windows.h>
#include <gtk/gtk.h>
#include <winuser.h>
#include "win32_window.hpp"
#include "gpu/adapter.hpp"
#include "../d3d9/native/adapter_display_mode.hpp"
#include "../d3d9/native/capabilities.hpp"
#include <iostream>
#include <string>
#include <drm/drm.h>
#include <xf86drm.h>
#include <xf86drmMode.h>
#include <fcntl.h>
#include <fstream>
#include <algorithm>
#include <string_view>
#include <unistd.h>
#include <utility>

#if !GLIB_CHECK_VERSION(2, 74, 0)
#define G_CONNECT_DEFAULT ((GConnectFlags)0)
#endif

using namespace std;

static OpenDX* LPDX = nullptr;

#ifndef OPENDX_WINE
constinit odx::d3d9::FactoryCapsInventory odx::d3d9::factoryCaps;
#endif

/** Reports whether the experimental DRM master mode disables window creation. */
bool opendx_has_windowed_mode() {
    return OpenDX_Config.experimental_force_master.value != "true";
}

/** Resolves the configured card name to a DRM device path. */
std::string loadConfig_preferred_card(std::string value);

/**
 * @brief Aka ZeroMemory (Thanks Wine project)
 * 
 * @param dest 
 * @param size 
 */
export VOID WINAPI RtlZeroMemory(LPVOID dest, SIZE_T size) {
    memset(dest, 0, size);
}

namespace {

#ifndef OPENDX_WINE
/** Selects the desktop output at the origin, or the first output if no monitor is at the origin. */
GdkMonitor* desktopMonitor(GListModel* monitors) {
    if (!monitors) return nullptr;
    auto* first = GDK_MONITOR(g_list_model_get_item(monitors, 0));
    // The returned monitor is owned by the caller.
    for (guint index = 0; index < g_list_model_get_n_items(monitors); ++index) {
        auto* monitor = GDK_MONITOR(g_list_model_get_item(monitors, index));
        GdkRectangle geometry{};
        gdk_monitor_get_geometry(monitor, &geometry);
        if (geometry.x == 0 && geometry.y == 0) {
            g_clear_object(&first);
            return monitor;
        }
        g_object_unref(monitor);
    }
    return first;
}

/** Uses the Wayland desktop mode when KMS exposes no scanout for the default adapter. */
D3DDISPLAYMODE desktopDisplayMode(GdkMonitor* monitor) {
    GdkRectangle geometry{};
    gdk_monitor_get_geometry(monitor, &geometry);
    const int scale = gdk_monitor_get_scale_factor(monitor);
    const int refresh = gdk_monitor_get_refresh_rate(monitor);
    return {static_cast<UINT>(geometry.width * scale), static_cast<UINT>(geometry.height * scale),
            static_cast<UINT>((refresh + 500) / 1000), D3DFMT_X8R8G8B8};
}

/** Updates the cached physical modes after a desktop output change. */
void refreshDisplayModes(GListModel* monitors) {
    if (!LPDX) return;
    auto& inventory = odx::d3d9::factoryCaps;
    auto* monitor = desktopMonitor(monitors);
    const char* connector = monitor ? gdk_monitor_get_connector(monitor) : nullptr;
    // The DRM fd map remains fixed for the lifetime of the OpenDX runtime.
    for (UINT ordinal = 0; ordinal < inventory.count; ++ordinal) {
        auto mode = odx::d3d9::readAdapterDisplayMode(LPDX->getDevice(ordinal),
            ordinal == 0 && connector ? connector : "");
        if (!mode.Width && ordinal == 0 && monitor) mode = desktopDisplayMode(monitor);
        inventory.displayModes[ordinal].store(odx::d3d9::packDisplayMode(mode), std::memory_order_relaxed);
    }
    g_clear_object(&monitor);
}

/** Refreshes the KMS snapshot when GDK publishes new monitor timing or geometry. */
void monitorModeChanged(GdkMonitor*, GParamSpec*, GdkDisplay* display) {
    refreshDisplayModes(gdk_display_get_monitors(display));
}

/** Observes new outputs and refreshes the cache when a monitor is added or removed. */
void desktopMonitorsChanged(GListModel* monitors, guint position, guint, guint added,
                            GdkDisplay* display) {
    for (guint index = position; index < position + added; ++index) {
        auto* monitor = GDK_MONITOR(g_list_model_get_item(monitors, index));
        g_signal_handlers_disconnect_by_func(monitor, reinterpret_cast<gpointer>(monitorModeChanged), display);
        g_signal_connect_object(monitor, "notify", G_CALLBACK(monitorModeChanged), display, G_CONNECT_DEFAULT);
        g_object_unref(monitor);
    }
    refreshDisplayModes(monitors);
}

/** Enables the cache only when the runtime can observe changes to the desktop's outputs. */
void observeDisplayModes() {
    if (auto* display = gdk_display_get_default()) {
        auto* monitors = gdk_display_get_monitors(display);
        desktopMonitorsChanged(monitors, 0, 0, g_list_model_get_n_items(monitors), display);
        g_signal_handlers_disconnect_by_func(monitors, reinterpret_cast<gpointer>(desktopMonitorsChanged), display);
        g_signal_connect_object(monitors, "items-changed", G_CALLBACK(desktopMonitorsChanged),
                                display, G_CONNECT_DEFAULT);
        return;
    }

    auto& inventory = odx::d3d9::factoryCaps;
    // Clients with no desktop event source query the adapter directly on demand.
    for (UINT ordinal = 0; ordinal < inventory.count; ++ordinal) {
        inventory.displayModes[ordinal].store(odx::d3d9::uncachedDisplayMode, std::memory_order_relaxed);
    }
}
#endif

struct WinMainInvocation {
    int (*entry)(HINSTANCE, HINSTANCE, LPSTR, int);
    std::string commandLine;
    HINSTANCE instance;
    int result = 1;
    bool invoked = false;
};

/** Reconstructs WinMain's command line using the Windows quoting convention. */
std::string makeCommandLine(int argc, char* argv[]) {
    std::string result;
    for (int index = 1; index < argc; ++index) {
        if (index > 1) {
            result += ' ';
        }
        const std::string_view argument(argv[index]);
        const bool quote = argument.empty() || argument.find_first_of(" \t\"") != argument.npos;
        if (quote) {
            result += '"';
        }
        size_t backslashes = 0;
        for (char ch : argument) {
            if (ch == '\\') {
                ++backslashes;
                continue;
            }
            if (ch == '"') {
                backslashes = 2 * backslashes + 1;
            }
            result.append(backslashes, '\\');
            backslashes = 0;
            result += ch;
        }
        result.append(quote ? 2 * backslashes : backslashes, '\\');
        if (quote) {
            result += '"';
        }
    }
    return result;
}

/** Calls the Win32 entry point once on the GTK application thread. */
void runWinMain(GApplication* application, gpointer data) {
    auto& invocation = *static_cast<WinMainInvocation*>(data);
    if (!invocation.invoked) {
        invocation.invoked = true;
#ifndef OPENDX_WINE
        // A live Wayland session keeps display mode queries independent of KMS round trips.
        observeDisplayModes();
#endif
        invocation.result = invocation.entry(invocation.instance, nullptr,
                                             invocation.commandLine.data(), SW_SHOWNORMAL);
        g_application_quit(application);
    }
}

} // namespace

/** Initializes DRM and runs the supplied Win32 entry point in the owned GTK application. */
export OpenDX::OpenDX(
    int argc, char* argv[],
    int (*WinMain)(HINSTANCE, HINSTANCE, LPSTR, int),
    const OpenDX_ApplicationConfig* appConfig
) : applicationId(appConfig && appConfig->ApplicationId ?
                  appConfig->ApplicationId : "org.opendx.default") {
    this->applicationConfig.ApplicationId = applicationId.c_str();
    this->appConfig = &applicationConfig;
    loadConfig();
    initializeFds();

    if (WinMain) {
        if (!g_application_id_is_valid(applicationId.c_str())) {
            g_warning("OpenDX: invalid GTK application ID: %s", applicationId.c_str());
            winMain_r = 1;
            return;
        }
        gdk_set_allowed_backends("wayland");
        app = gtk_application_new(applicationId.c_str(), G_APPLICATION_NON_UNIQUE);
        if (!app) {
            winMain_r = 1;
            return;
        }
        WinMainInvocation invocation{WinMain, makeCommandLine(argc, argv), this};
        const auto handler = g_signal_connect(app, "activate", G_CALLBACK(runWinMain), &invocation);
        const int applicationResult = g_application_run(G_APPLICATION(app), 0, nullptr);
        g_signal_handler_disconnect(app, handler);
        winMain_r = invocation.invoked ? invocation.result : (applicationResult ? applicationResult : 1);
    }
}

export OpenDX::OpenDX(
    int (*WinMain)(HINSTANCE, HINSTANCE, LPSTR, int),
    const OpenDX_ApplicationConfig* appConfig
) : OpenDX(0, {}, WinMain, appConfig) {
}

export GtkApplication* OpenDX::getApplication() {
    return app;
}

export int OpenDX::getReturnCode() {
    return winMain_r;
}

/** Opens a KMS adapter or a render-only adapter and transfers the resources to the caller. */
static OpenDX_Device openGraphicsDevice(const std::string& path, bool requireKms = false) {
    int fd = open(path.c_str(), O_RDWR | O_CLOEXEC);
    if (fd < 0) {
        return {-1, {}, nullptr};
    }

    const int nodeType = drmGetNodeTypeFromFd(fd);
    // Preserve KMS resources when the primary node exposes a display.
    if (nodeType == DRM_NODE_PRIMARY) {
        if (drmModeRes* resources = drmModeGetResources(fd)) {
            return {fd, path, resources};
        }
    }
    // A windowed raster adapter can use compositor presentation without KMS.
    drmVersionPtr version = drmGetVersion(fd);
    const auto driver = version ? std::string_view(version->name, version->name_len) : std::string_view{};
    const bool native = !requireKms && ((nodeType == DRM_NODE_RENDER && (driver == "xe" || driver == "i915")) ||
        ((nodeType == DRM_NODE_PRIMARY || nodeType == DRM_NODE_RENDER) && odx::d3d9::windowedRasterDriver(driver)));
    if (version) drmFreeVersion(version);
    if (native) {
        return {fd, path, nullptr};
    }

    close(fd);
    return {-1, {}, nullptr};
}

/** Reuses the enumeration and returns the preferred adapter with its descriptor open. */
static OpenDX_Device openPreferredGraphics(drmDevicePtr const* devices, int count) {
    // Prefer KMS on any adapter before trying render-only nodes.
    for (int type : {DRM_NODE_PRIMARY, DRM_NODE_RENDER}) {
        // Keep DRM's enumeration order within each node type.
        for (int i = 0; i < count; ++i) {
            const auto* adapter = devices[i];
            // Some adapters expose only one of the two node types.
            if (!(adapter->available_nodes & (1 << type))) continue;
            auto device = openGraphicsDevice(adapter->nodes[type], type == DRM_NODE_PRIMARY);
            // Transfer the descriptor to the caller instead of reopening it.
            if (device.fd >= 0) return device;
        }
    }
    return {-1, {}, nullptr};
}

/** Chooses the first accessible KMS adapter, falling back to a supported render node. */
export std::string OpenDX::getPreferredGraphics() {
    drmDevicePtr devices[odx::d3d9::maxEnumeratedDrmAdapters]{};
    const int count = drmGetDevices2(0, devices, std::size(devices));
    // The public query owns its enumeration and any temporary descriptor.
    if (count <= 0) return {};
    auto device = openPreferredGraphics(devices, count);
    drmFreeDevices(devices, count);
    // This query returns a path, so the caller does not take over KMS resources.
    if (device.resources) drmModeFreeResources(device.resources);
    // No descriptor was opened when no usable device was found.
    if (device.fd >= 0) close(device.fd);
    return std::move(device.path);
}

/** Opens an explicit DRM device or enumerates the detected adapters with the preferred one first. */
void OpenDX::initializeFds() {
    drmDevicePtr drmDevices[odx::d3d9::maxEnumeratedDrmAdapters]{};
    if (const char* path = std::getenv("OPENDX_DRM_DEVICE"); path && *path) {
        auto device = openGraphicsDevice(path);
        devices = new OpenDX_Device[1];
        if (device.fd >= 0) {
            devices[device_count++] = std::move(device);
            initializeD3D9Caps();
        } else {
            std::cerr << "ODX ERROR: Could not open requested DRM device " << path << std::endl;
        }
        return;
    }

    const int count = drmGetDevices2(0, drmDevices, std::size(drmDevices));
    devices = new OpenDX_Device[std::max(count, 0) + 1];

    auto& configuredPath = OpenDX_Config.preferred_card.value;
    // Auto selection consumes the enumerated list instead of scanning and opening twice.
    auto preferred = configuredPath.empty() ? openPreferredGraphics(drmDevices, count)
                                            : openGraphicsDevice(configuredPath);
    const std::string preferredPath = preferred.path;
    // Keep the chosen path visible to code that reads the resolved configuration.
    if (configuredPath.empty()) configuredPath = preferredPath;
    if (preferred.fd >= 0) {
        devices[device_count++] = std::move(preferred);
    }

    for (int i = 0; i < count; ++i) {
        const auto* adapter = drmDevices[i];
        const char* primary = (adapter->available_nodes & (1 << DRM_NODE_PRIMARY)) ?
            adapter->nodes[DRM_NODE_PRIMARY] : nullptr;
        const char* render = (adapter->available_nodes & (1 << DRM_NODE_RENDER)) ?
            adapter->nodes[DRM_NODE_RENDER] : nullptr;
        if ((primary && preferredPath == primary) || (render && preferredPath == render)) {
            continue;
        }

        auto device = primary ? openGraphicsDevice(primary) : OpenDX_Device{-1, {}, nullptr};
        if (device.fd < 0 && render) {
            device = openGraphicsDevice(render);
        }
        if (device.fd >= 0) {
            devices[device_count++] = std::move(device);
        }
    }
    if (count > 0) {
        drmFreeDevices(drmDevices, count);
    }
    initializeD3D9Caps();
}

/** Returns the active OpenDX instance. */
OpenDX* OpenDX::getInstance() {
    return LPDX;
}

/** Records immutable native D3D9 capabilities from the DRM inventory. */
void OpenDX::initializeD3D9Caps() {
#ifndef OPENDX_WINE
    using odx::d3d9::CapabilityProfile;
    auto& inventory = odx::d3d9::factoryCaps;
    std::uint64_t acceleratedAdapters = 0;
    std::uint64_t renderTargetAdapters = 0;
    std::uint64_t windowedRasterAdapters = 0;
    // Keep capability ordinals identical to the descriptors used by CreateDevice.
    for (int ordinal = 0; ordinal < device_count; ++ordinal) {
        auto& caps = inventory.profiles[ordinal];
        caps.DeviceType = {};
        odx::gpu::Adapter adapter{};
        // Windowed raster features are available before an optional GPU queue passes its startup probe.
        if (!odx::gpu::detectIntelAdapter(devices[ordinal].fd, adapter)) {
            drmVersionPtr version = drmGetVersion(devices[ordinal].fd);
            const bool windowedRaster =
                version && odx::d3d9::windowedRasterDriver({version->name, version->name_len});
            if (version) drmFreeVersion(version);
            if (windowedRaster) {
                windowedRasterAdapters |= std::uint64_t{1} << ordinal;
                odx::d3d9::writeCapabilities(CapabilityProfile::software, ordinal, D3DDEVTYPE_HAL, caps);
            }
            continue;
        }
        const bool hasEncoder = adapter.encoder != odx::gpu::Encoder::cpu;
        // The Xe copy-only path does not expose a fixed-function rendering profile.
        if (!hasEncoder && adapter.driver != odx::gpu::Driver::i915) continue;
        // Keep the hardware HAL test in one machine word, as for the Wine factory.
        if (hasEncoder) acceleratedAdapters |= std::uint64_t{1} << ordinal;
        // The Gen12 pipeline can render to independently allocated textures.
        if (adapter.encoder == odx::gpu::Encoder::gen12) renderTargetAdapters |= std::uint64_t{1} << ordinal;
        const auto profile = hasEncoder ? CapabilityProfile::hardware : CapabilityProfile::software;
        odx::d3d9::writeCapabilities(profile, ordinal, D3DDEVTYPE_HAL, caps);
        if (adapter.encoder == odx::gpu::Encoder::gen12) caps.NumSimultaneousRTs = odx_d3d9_gen12_render_targets;
    }
    inventory.acceleratedAdapters = acceleratedAdapters;
    inventory.renderTargetAdapters = renderTargetAdapters;
    inventory.windowedRasterAdapters = windowedRasterAdapters;
    inventory.count = static_cast<UINT>(device_count);
    observeDisplayModes();
#endif
}

/** Frees KMS resources and closes each successfully opened adapter. */
void OpenDX::deinitializeFds() {
    DLOG("libopendx.so: OpenDX::deinitializeFds()");
    if (this->devices != nullptr) {
        int x = 0;
        // Check if devices[x] itself is valid (not a nullptr or invalid struct)
        while (this->device_count > x) {
            std::string msg = "  Closed device " + this->devices[x].path + " with fd " + std::to_string(this->devices[x].fd);
            if (this->devices[x].resources) {
                drmModeFreeResources(this->devices[x].resources);
            }
            close(this->devices[x].fd);
            DLOG(msg);
            x++;
        }
        delete[] this->devices;
        this->devices = nullptr;
    }
}

/** Returns an opened adapter, or an invalid descriptor for an unavailable index. */
OpenDX_Device OpenDX::getDevice(int index) {
    if (devices && index >= 0 && index < device_count) {
        return this->devices[index];
    } else {
        return OpenDX_Device{-1, "", nullptr};
    }
}



/** Destroys the owned GTK application before closing the runtime's DRM descriptors. */
OpenDX::~OpenDX() {
    if (app) {
        opendx_release_windows();
        g_object_unref(app);
    }
    deinitializeFds();
    if (LPDX == this) {
#ifndef OPENDX_WINE
        odx::d3d9::factoryCaps.count = 0;
#endif
        LPDX = nullptr;
    }
}

/**
 * Load the configuration file from user's .config/opendx/opendx.conf
 */
export void OpenDX::loadConfig() {
    DLOG("libopendx.so: loadConfig()");

    if (LPDX != nullptr) {
        std::cerr << "\033[1;31m" //RED BOLD
            << "ODX ERROR: OpenDX already initialized."
            << "\033[0;0m" << std::endl;
    }
    LPDX = this;
#ifndef OPENDX_WINE
    odx::d3d9::factoryCaps.count = 0;
#endif
    OpenDX_Config = {};
    OpenDX_Config.preferred_card = {
        .name = "preferred_card",
        .value = {}
    };
    OpenDX_Config.experimental_force_master = {
        .name = "experimental_force_master",
        .value = "false"
    };
    
    //read ~/.config/opendx/opendx.conf
    const char* home = getenv("HOME") ?: "~";
    const char* config = "/.config/opendx/opendx.conf";
    std::string path = std::string(home) + std::string(config);

    ifstream file = ifstream(path);
    if (!file.is_open()) {
        DLOG("  Failed to open " << path << ". Using default values.");
        setDefaultConfig();
        return;
    }

    std::string line;
    while (std::getline(file, line)) {
        //ini standard (with comments)
        if (line.empty() || line[0] == ';' || line[0] == '#') {
            continue;
        }

        //parse the line
        size_t pos = line.find("=");
        if (pos == std::string::npos) { //Warning (do not continue)
            std::cout << "\033[1;33m" //YELLOW BOLD
                << "ODX WARNING: Invalid configuration line in " << path << ":" <<
                line << ". Ignoring subsequent lines.\033[0;0m" << std::endl;
            break;
        }

        std::string key = line.substr(0, pos);
        std::string value = line.substr(pos + 1);

        //is value "default" or a comment or empty?
        if (value == "default" || value == "" || value[0] == ';' || value[0] == '#') {
            continue;
        }

        //load the configuration
        std::string val = value;
        if (key == "preferred_card") {
            val = loadConfig_preferred_card(val);
            OpenDX_Config.preferred_card = {
                .name = key.c_str(),
                .value = val
            };
        }

        DLOG("  Config: " << key << " = " << val);
    }

    file.close();
}

void OpenDX::setDefaultConfig() {
    OpenDX_Config.experimental_force_master = {
        .name = "experimental_force_master",
        .value = "false"
    };

    #ifdef DEBUG
        // A Wayland session can be started from a tty without taking DRM master.
        const char* term = std::getenv("TERM");
        if (term && strcmp(term, "linux") == 0 && !std::getenv("WAYLAND_DISPLAY")) {
            //YELLOW COLOR
            std::cout << "\033[1;33m" 
                << "ODX WARNING: You are running in a tty. "
                << "Enabling experimental feature 'experimental_force_master'."
                << "\033[0;0m" << std::endl;

            OpenDX_Config.experimental_force_master.value = "true";
        }
    #endif
    
}

export GdkPixbuf* OpenDX::createPixbuf(uint32_t* framebuffer, int width, int height, int pitch) {
    int rowstride = pitch;
    int bits_per_sample = 8;
    int n_channels = 4; // ARGB
    GdkPixbuf* pixbuf = gdk_pixbuf_new_from_data(
        (const guchar*)framebuffer, GDK_COLORSPACE_RGB, TRUE, bits_per_sample,
        width, height, rowstride, NULL, NULL);
    if (!pixbuf) {
        g_printerr("Failed to create GdkPixbuf\n");
        return nullptr;
    }
    return pixbuf;
}

/** Checks that the configured path is an accessible graphics adapter. */
std::string loadConfig_preferred_card(std::string value) {
    auto device = openGraphicsDevice(value);
    if (device.fd < 0) {
        return LPDX->getPreferredGraphics();
    }
    if (device.resources) {
        drmModeFreeResources(device.resources);
    }
    close(device.fd);
    return value;
}

std::string loadConfig_experimental_force_master(const char* value) {
    DLOG("libopendx.so: loadConfig_experimental_force_master()");

    if (strcmp(value, "true") == 0 || strcmp(value, "1") == 0) {
        //check if we are in a tty
        if (isatty(fileno(stdout))) {
            DLOG("  Experimental: enforcing master framebuffer");
            return "true";
        } else {
            std::cout << "\033[1;33m" //YELLOW BOLD
                << "ODX WARNING: Experimental feature 'experimental_force_master' enabled. Please try to run this program under a tty.\033[0;0m" << std::endl;
            throw std::runtime_error("Experimental feature 'experimental_force_master' enabled without a tty.");
        }
    }

    return "false";
}
