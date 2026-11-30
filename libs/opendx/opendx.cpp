#include <config.hpp>
#include <opendx.h>
#include "glib.h"
#include <windows.h>
#include <gtk/gtk.h>
#include <winuser.h>
#include "win32_window.hpp"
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

using namespace std;

static OpenDX* LPDX = nullptr;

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
static OpenDX_Device openGraphicsDevice(const std::string& path) {
    int fd = open(path.c_str(), O_RDWR | O_CLOEXEC);
    if (fd < 0) {
        return {-1, {}, nullptr};
    }

    if (drmGetNodeTypeFromFd(fd) == DRM_NODE_RENDER) {
        drmVersionPtr version = drmGetVersion(fd);
        const auto driver = version ? std::string_view(version->name, version->name_len) : std::string_view{};
        const bool native = driver == "xe" || driver == "i915";
        if (version) {
            drmFreeVersion(version);
        }
        if (native) {
            return {fd, path, nullptr};
        }
    } else if (drmModeRes* resources = drmModeGetResources(fd)) {
        return {fd, path, resources};
    }

    close(fd);
    return {-1, {}, nullptr};
}

/** Chooses the first accessible KMS adapter, falling back to a supported render node. */
export std::string OpenDX::getPreferredGraphics() {
    drmDevicePtr devices[32]{};
    const int count = drmGetDevices2(0, devices, 32);
    if (count <= 0) {
        return {};
    }

    std::string path;
    for (int type : {DRM_NODE_PRIMARY, DRM_NODE_RENDER}) {
        for (int i = 0; i < count; ++i) {
            const auto* adapter = devices[i];
            if (!(adapter->available_nodes & (1 << type))) {
                continue;
            }

            auto device = openGraphicsDevice(adapter->nodes[type]);
            if (device.fd >= 0) {
                path = std::move(device.path);
                if (device.resources) {
                    drmModeFreeResources(device.resources);
                }
                close(device.fd);
                break;
            }
        }
        if (!path.empty()) {
            break;
        }
    }

    drmFreeDevices(devices, count);
    return path;
}

/** Opens an explicit DRM device or enumerates the detected adapters with the preferred one first. */
void OpenDX::initializeFds() {
    drmDevicePtr drmDevices[32]{};
    if (const char* path = std::getenv("OPENDX_DRM_DEVICE"); path && *path) {
        auto device = openGraphicsDevice(path);
        devices = new OpenDX_Device[1];
        if (device.fd >= 0) {
            devices[device_count++] = std::move(device);
        } else {
            std::cerr << "ODX ERROR: Could not open requested DRM device " << path << std::endl;
        }
        return;
    }

    const int count = drmGetDevices2(0, drmDevices, 32);
    devices = new OpenDX_Device[std::max(count, 0) + 1];

    auto preferred = openGraphicsDevice(OpenDX_Config.preferred_card.value);
    const std::string preferredPath = preferred.path;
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
}

/** Returns the active OpenDX instance. */
OpenDX* OpenDX::getInstance() {
    return LPDX;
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
    OpenDX_Config = {};
    OpenDX_Config.preferred_card = {
        .name = "preferred_card",
        .value = OpenDX::getPreferredGraphics()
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
