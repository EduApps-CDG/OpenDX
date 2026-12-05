#pragma once
#include <cstdint>
#include <string>
#include <windows.h>
#include <unknwn.h>
#include <xf86drmMode.h>


struct OpenDX_ConfigOption {
    std::string name;
    std::string value;
};

/// @brief OpenDX configuration options from the opendx.conf file
static struct OpenDX_Config_t {
    /// @brief the preferred graphics card set by configuration
    OpenDX_ConfigOption preferred_card;
    /// @brief  Experimental: ensure that our fb is the "master" framebuffer (the fb that owns the display)
    OpenDX_ConfigOption experimental_force_master;
} OpenDX_Config;

/// @brief Extra initialization parameters for OpenDX applications
struct OpenDX_ApplicationConfig {
    const char* ApplicationId;
};

/// @brief Represents a graphics device
struct OpenDX_Device {
    int fd;
    std::string path;
    drmModeRes* resources;
};


class OpenDX {
    /** Initializes OpenDX and runs WinMain if supplied. */
    public:OpenDX(int argc, char* argv[], int (*WinMain)(HINSTANCE, HINSTANCE, LPSTR, int) = nullptr,
           const OpenDX_ApplicationConfig* appConfig = nullptr);

    /** Initializes OpenDX without command-line arguments. */
    public:OpenDX(int (*WinMain)(HINSTANCE, HINSTANCE, LPSTR, int) = nullptr,
           const OpenDX_ApplicationConfig* appConfig = nullptr);

    /** Releases the GTK application and the graphics devices opened by this instance. */
    public:~OpenDX();

    /** The GTK application and device handles have a single owner. */
    public:OpenDX(const OpenDX&) = delete;

    /** The GTK application and device handles cannot be copied into another instance. */
    public:OpenDX& operator=(const OpenDX&) = delete;

    /** Returns the exit code from WinMain. */
    public:int getReturnCode();

    /** Returns the path to the preferred DRM device, or an empty string. */
    public:std::string getPreferredGraphics();

    /** Returns the device at the requested index with resources owned by OpenDX. */
    public:OpenDX_Device getDevice(int index);

    /** Returns the borrowed GTK application created for WinMain, if present. */
    public:GtkApplication* getApplication();

    public:const OpenDX_ApplicationConfig* appConfig;

    /** Creates a pixbuf from the supplied framebuffer. */
    public:GdkPixbuf* createPixbuf(uint32_t* framebuffer, int width, int height, int pitch);

    /** Returns the process's OpenDX instance. */
    public:static OpenDX* getInstance();

    private:std::string applicationId;
    private:OpenDX_ApplicationConfig applicationConfig{};
    private:int winMain_r = 0;
    private:GtkApplication* app = nullptr;

    /** Reads the user's OpenDX configuration. */
    private:void loadConfig();

    /** Sets default configuration values. */
    private:void setDefaultConfig();

    /** Opens the available graphics devices and stores their DRM resources. */
    private:void initializeFds();

    /** Frees the stored DRM resources and closes their file descriptors. */
    private:void deinitializeFds();

    private:OpenDX_Device* devices = nullptr;
    private:int device_count = 0;

    /** Records the D3D9 profile alongside each opened adapter. */
    private:void initializeD3D9Caps();
};

/*
 * Context rendering
 */
typedef struct _GdkD3DContextClass       GdkD3DContextClass;
typedef struct _GdkD3DContext          GdkD3DContext;

struct ID3DCompatibleDevice:IUnknown {
    /** Declares the presentation entry point for a compatible Direct3D device. */
    HRESULT Present(const RECT* pSourceRect, const RECT* pDestRect, HWND hDestWindowOverride, const void/*RGNDATA*/* pDirtyRegion);
};

G_BEGIN_DECLS
#define GDK_TYPE_D3D_CONTEXT (gdk_d3d_context_get_type())
#define GDK_D3D_CONTEXT(obj) (G_TYPE_CHECK_INSTANCE_CAST((obj), GDK_TYPE_D3D_CONTEXT, GdkD3DContext))
#define GDK_IS_D3D_CONTEXT(obj) (G_TYPE_CHECK_INSTANCE_TYPE((obj), GDK_TYPE_D3D_CONTEXT))

#define GDK_D3D_ERROR (gdk_d3d_error_quark())

/** Returns the GDK error domain for the Direct3D context. */
GDK_AVAILABLE_IN_ALL GQuark gdk_d3d_error_quark(void);

/** Returns the registered GType for the Direct3D context. */
GDK_AVAILABLE_IN_ALL GType gdk_d3d_context_get_type(void) G_GNUC_CONST;

/** Sets the framebuffer used by the context's drawing callback. */
GDK_AVAILABLE_IN_ALL void gdk_d3d_context_set_framebuffer(GdkD3DContext *self, uint32_t *buffer);

/** Associates a Direct3D-compatible device with the context. */
GDK_AVAILABLE_IN_ALL void gdk_d3d_context_set_device(GdkD3DContext *self, ID3DCompatibleDevice *device);
G_END_DECLS
