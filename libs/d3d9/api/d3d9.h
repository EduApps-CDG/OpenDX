#pragma once

#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <thread>
#include <unknwn.h>

// The SDK version used by OpenDX applications.
inline UINT D3D_SDK_VERSION = 0x0900;

#define D3DCREATE_PUREDEVICE                    0x00000010L
#define D3DCREATE_SOFTWARE_VERTEXPROCESSING     0x00000020L
#define D3DCREATE_HARDWARE_VERTEXPROCESSING     0x00000040L
#define D3DCREATE_MIXED_VERTEXPROCESSING        0x00000080L

#define D3DADAPTER_DEFAULT 0

#ifdef _DEBUG
#define DXGASSERT(exp) do { \
    if (!(exp)) { \
        fprintf(stderr, "Assertion failed: %s, file %s, line %d\n", #exp, __FILE__, __LINE__); \
        abort(); \
    } \
} while (0)
#else
#define DXGASSERT(exp) ((void)0)
#endif

#define MAKEFOURCC(ch0, ch1, ch2, ch3)                              \
                ((DWORD)(BYTE)(ch0) | ((DWORD)(BYTE)(ch1) << 8) |   \
                ((DWORD)(BYTE)(ch2) << 16) | ((DWORD)(BYTE)(ch3) << 24 ))

typedef enum {
    REF_EXTERNAL  = 0,
    REF_INTRINSIC = 1,
    REF_INTERNAL = 2

} REF_TYPE;
/**
 * Defines the various types of surface formats.
 */
typedef enum _D3DFORMAT {
    D3DFMT_UNKNOWN              =  0,

    D3DFMT_R8G8B8               = 20,
    D3DFMT_A8R8G8B8             = 21,
    D3DFMT_X8R8G8B8             = 22,
    D3DFMT_R5G6B5               = 23,
    D3DFMT_X1R5G5B5             = 24,
    D3DFMT_A1R5G5B5             = 25,
    D3DFMT_A4R4G4B4             = 26,
    D3DFMT_R3G3B2               = 27,
    D3DFMT_A8                   = 28,
    D3DFMT_A8R3G3B2             = 29,
    D3DFMT_X4R4G4B4             = 30,
    D3DFMT_A2B10G10R10          = 31,
    D3DFMT_A8B8G8R8             = 32,
    D3DFMT_X8B8G8R8             = 33,
    D3DFMT_G16R16               = 34,
    D3DFMT_A2R10G10B10          = 35,
    D3DFMT_A16B16G16R16         = 36,

    D3DFMT_A8P8                 = 40,
    D3DFMT_P8                   = 41,

    D3DFMT_L8                   = 50,
    D3DFMT_A8L8                 = 51,
    D3DFMT_A4L4                 = 52,

    D3DFMT_V8U8                 = 60,
    D3DFMT_L6V5U5               = 61,
    D3DFMT_X8L8V8U8             = 62,
    D3DFMT_Q8W8V8U8             = 63,
    D3DFMT_V16U16               = 64,
    D3DFMT_A2W10V10U10          = 67,

    D3DFMT_UYVY                 = MAKEFOURCC('U', 'Y', 'V', 'Y'),
    D3DFMT_R8G8_B8G8            = MAKEFOURCC('R', 'G', 'B', 'G'),
    D3DFMT_YUY2                 = MAKEFOURCC('Y', 'U', 'Y', '2'),
    D3DFMT_G8R8_G8B8            = MAKEFOURCC('G', 'R', 'G', 'B'),
    D3DFMT_DXT1                 = MAKEFOURCC('D', 'X', 'T', '1'),
    D3DFMT_DXT2                 = MAKEFOURCC('D', 'X', 'T', '2'),
    D3DFMT_DXT3                 = MAKEFOURCC('D', 'X', 'T', '3'),
    D3DFMT_DXT4                 = MAKEFOURCC('D', 'X', 'T', '4'),
    D3DFMT_DXT5                 = MAKEFOURCC('D', 'X', 'T', '5'),

    D3DFMT_D16_LOCKABLE         = 70,
    D3DFMT_D32                  = 71,
    D3DFMT_D15S1                = 73,
    D3DFMT_D24S8                = 75,
    D3DFMT_D24X8                = 77,
    D3DFMT_D24X4S4              = 79,
    D3DFMT_D16                  = 80,

    D3DFMT_D32F_LOCKABLE        = 82,
    D3DFMT_D24FS8               = 83,

#if !defined(D3D_DISABLE_9EX)
    D3DFMT_D32_LOCKABLE         = 84,
    D3DFMT_S8_LOCKABLE          = 85,
#endif // !D3D_DISABLE_9EX

    D3DFMT_L16                  = 81,

    D3DFMT_VERTEXDATA           =100,
    D3DFMT_INDEX16              =101,
    D3DFMT_INDEX32              =102,

    D3DFMT_Q16W16V16U16         =110,

    D3DFMT_MULTI2_ARGB8         = MAKEFOURCC('M','E','T','1'),

    D3DFMT_R16F                 = 111,
    D3DFMT_G16R16F              = 112,
    D3DFMT_A16B16G16R16F        = 113,

    D3DFMT_R32F                 = 114,
    D3DFMT_G32R32F              = 115,
    D3DFMT_A32B32G32R32F        = 116,

    D3DFMT_CxV8U8               = 117,

#if !defined(D3D_DISABLE_9EX)
    D3DFMT_A1                   = 118,
    D3DFMT_A2B10G10R10_XR_BIAS  = 119,
    D3DFMT_BINARYBUFFER         = 199,
#endif // !D3D_DISABLE_9EX

    D3DFMT_FORCE_DWORD          =0x7fffffff
} D3DFORMAT;

/**
 * Defines the levels of full-scene multisampling that the device can apply.
 */
typedef enum D3DMULTISAMPLE_TYPE {
  D3DMULTISAMPLE_NONE          = 0,
  D3DMULTISAMPLE_NONMASKABLE   = 1,
  D3DMULTISAMPLE_2_SAMPLES     = 2,
  D3DMULTISAMPLE_3_SAMPLES     = 3,
  D3DMULTISAMPLE_4_SAMPLES     = 4,
  D3DMULTISAMPLE_5_SAMPLES     = 5,
  D3DMULTISAMPLE_6_SAMPLES     = 6,
  D3DMULTISAMPLE_7_SAMPLES     = 7,
  D3DMULTISAMPLE_8_SAMPLES     = 8,
  D3DMULTISAMPLE_9_SAMPLES     = 9,
  D3DMULTISAMPLE_10_SAMPLES    = 10,
  D3DMULTISAMPLE_11_SAMPLES    = 11,
  D3DMULTISAMPLE_12_SAMPLES    = 12,
  D3DMULTISAMPLE_13_SAMPLES    = 13,
  D3DMULTISAMPLE_14_SAMPLES    = 14,
  D3DMULTISAMPLE_15_SAMPLES    = 15,
  D3DMULTISAMPLE_16_SAMPLES    = 16,
  D3DMULTISAMPLE_FORCE_DWORD   = 0xffffffff
} D3DMULTISAMPLE_TYPE, *LPD3DMULTISAMPLE_TYPE;

/**
 * Defines swap effects
 */
typedef enum D3DSWAPEFFECT {
  D3DSWAPEFFECT_DISCARD      = 1,
  D3DSWAPEFFECT_FLIP         = 2,
  D3DSWAPEFFECT_COPY         = 3,
  D3DSWAPEFFECT_OVERLAY      = 4,
  D3DSWAPEFFECT_FLIPEX       = 5,
  D3DSWAPEFFECT_FORCE_DWORD  = 0xFFFFFFFF
} D3DSWAPEFFECT, *LPD3DSWAPEFFECT;

/**
 * Describes the presentation parameters.
 */
struct D3DPRESENT_PARAMETERS {
	UINT                BackBufferWidth;
	UINT                BackBufferHeight;
	D3DFORMAT           BackBufferFormat;
	UINT                BackBufferCount;
	D3DMULTISAMPLE_TYPE MultiSampleType;
	DWORD               MultiSampleQuality;
	D3DSWAPEFFECT       SwapEffect;
	HWND                hDeviceWindow;
	BOOL                Windowed;
	BOOL                EnableAutoDepthStencil;
	D3DFORMAT           AutoDepthStencilFormat;
	DWORD               Flags;
	UINT                FullScreen_RefreshRateInHz;
	UINT                PresentationInterval;
};
typedef struct D3DPRESENT_PARAMETERS D3DPRESENT_PARAMETERS, *LPD3DPRESENT_PARAMETERS;

/** Defines the type of Direct3D device to create. */
typedef enum D3DDEVTYPE {
    D3DDEVTYPE_HAL          = 1,
    D3DDEVTYPE_NULLREF      = 4,
    D3DDEVTYPE_REF          = 2,
    D3DDEVTYPE_SW           = 3,
    D3DDEVTYPE_FORCE_DWORD  = 0xffffffff
} D3DDEVTYPE, *LPD3DDEVTYPE;

class D3D9DeviceBackend;

using D3DCOLOR = std::uint32_t;
constexpr DWORD D3DCLEAR_TARGET = 0x00000001;
constexpr UINT D3DPRESENT_INTERVAL_IMMEDIATE = 0x80000000u;
constexpr DWORD D3DFVF_XYZRHW = 0x004;
constexpr DWORD D3DFVF_DIFFUSE = 0x040;
constexpr HRESULT D3D_OK = S_OK;
constexpr HRESULT D3DERR_DEVICELOST = static_cast<HRESULT>(0x88760868);
constexpr HRESULT D3DERR_DEVICENOTRESET = static_cast<HRESULT>(0x88760869);
constexpr HRESULT D3DERR_INVALIDCALL = static_cast<HRESULT>(0x8876086c);

typedef enum _D3DPRIMITIVETYPE {
    D3DPT_POINTLIST = 1,
    D3DPT_LINELIST = 2,
    D3DPT_LINESTRIP = 3,
    D3DPT_TRIANGLELIST = 4,
    D3DPT_TRIANGLESTRIP = 5,
    D3DPT_TRIANGLEFAN = 6,
    D3DPT_FORCE_DWORD = 0x7fffffff
} D3DPRIMITIVETYPE;

typedef struct D3DRECT {
    LONG x1, y1, x2, y2;
} D3DRECT;

struct IDirect3DDevice9 : IUnknown {
    friend class IDirect3D9;
    friend class IDirect3D9_i915;
    friend class IDirect3D9_vmwgfx;
    friend class IDirect3D9_bochs;
    friend class IDirect3D9_xe;

    /** Constructs a device for initialization by a graphics backend. */
    public:IDirect3DDevice9();

    /** Destroys the device and releases its backend resources. */
    public:~IDirect3DDevice9();

    /** A device has exclusive ownership of its backend. */
    public:IDirect3DDevice9(const IDirect3DDevice9&) = delete;

    /** A device's backend cannot be copied into another device. */
    public:IDirect3DDevice9& operator=(const IDirect3DDevice9&) = delete;

    /** Adds a reference to this Direct3D device. */
    public:ULONG WINAPI AddRef();

    /** Releases a reference and destroys the device at zero. */
    public:ULONG WINAPI Release();

    /** Returns the status of the graphics device and whether it can be reset. */
    public:HRESULT WINAPI TestCooperativeLevel();

    /** Recreates the backbuffer and restores the default state on the creation thread. */
    public:HRESULT WINAPI Reset(D3DPRESENT_PARAMETERS* parameters);

    /** Starts a scene on the device. */
    public:HRESULT WINAPI BeginScene();

    /** Ends the current scene. */
    public:HRESULT WINAPI EndScene();

    /** Selects the fixed-function layout used by subsequent draw calls. */
    public:HRESULT WINAPI SetFVF(DWORD format);

    /** Draws the supplied primitives synchronously from user memory. */
    public:HRESULT WINAPI DrawPrimitiveUP(D3DPRIMITIVETYPE type, UINT primitiveCount,
                                          const void* vertices, UINT stride);

    /** Clears the whole color backbuffer when the backend supports it. */
    public:HRESULT WINAPI Clear(DWORD Count, const D3DRECT* pRects, DWORD Flags,
                  D3DCOLOR Color, float Z, DWORD Stencil);

    /** Presents the frame to the requested window or the device's focus window. */
    public:HRESULT WINAPI Present(const RECT* pSourceRect, const RECT* pDestRect,
                    HWND hDestWindowOverride, const void* pDirtyRegion);

    private:uint32_t* framebuffer = nullptr;
    private:HWND hFocusWindow;
    private:D3D9DeviceBackend* backend = nullptr;
    private:ULONG references = 1;
    private:DWORD vertexFormat = 0;
    private:bool inScene = false;
    private:const std::thread::id owner = std::this_thread::get_id();
};
typedef IDirect3DDevice9 *LPDIRECT3DDEVICE9, *PDIRECT3DDEVICE9;

struct IDirect3D9 : public IUnknown {
    /** Initializes Direct3D for the given SDK version. */
    public:IDirect3D9(UINT SDKVersion);

    /** Releases the reference to the cached device used by legacy backends. */
    public:~IDirect3D9();

    /** Queries an interface by ID. */
    public:HRESULT WINAPI QueryInterface(REFIID riid, void** ppvObj);

    /** Increments and returns the reference count. */
    public:ULONG WINAPI AddRef();

    /** Releases a reference and destroys the Direct3D object at zero. */
    public:ULONG WINAPI Release();

    /** Creates or retrieves the device for the supplied presentation parameters. */
    public:HRESULT WINAPI CreateDevice(
        UINT Adapter,
        D3DDEVTYPE DeviceType,
        HWND hFocusWindow,
        DWORD BehaviorFlags,
        D3DPRESENT_PARAMETERS* pPresentationParameters,
        IDirect3DDevice9** ppReturnedDeviceInterface
    );

    private:ULONG m_cRef;
    private:IDirect3DDevice9* m_device;
    private:HWND m_hFocusWindow;
};
typedef IDirect3D9 *LPDIRECT3D9, *PDIRECT3D9;

/** Creates a Direct3D instance for a supported SDK version, or returns nullptr. */
IDirect3D9* WINAPI Direct3DCreate9(UINT SDKVersion);
