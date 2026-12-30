#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <mutex>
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

/** Describes the current adapter display mode using the Windows D3D9 layout. */
struct D3DDISPLAYMODE {
    UINT Width;
    UINT Height;
    UINT RefreshRate;
    D3DFORMAT Format;
};
using LPD3DDISPLAYMODE = D3DDISPLAYMODE*;
static_assert(sizeof(D3DDISPLAYMODE) == 16);

// D3D9 capability fields use 32-bit storage on every platform.
struct D3DVSHADERCAPS2_0 {
    std::uint32_t Caps;
    std::int32_t DynamicFlowControlDepth, NumTemps, StaticFlowControlDepth;
};

struct D3DPSHADERCAPS2_0 {
    std::uint32_t Caps;
    std::int32_t DynamicFlowControlDepth, NumTemps, StaticFlowControlDepth, NumInstructionSlots;
};

/** Describes the limits and features exposed by a D3D9 adapter or device. */
struct D3DCAPS9 {
    D3DDEVTYPE DeviceType;
    std::uint32_t AdapterOrdinal;
    std::uint32_t Caps, Caps2, Caps3, PresentationIntervals, CursorCaps, DevCaps;
    std::uint32_t PrimitiveMiscCaps, RasterCaps, ZCmpCaps, SrcBlendCaps, DestBlendCaps, AlphaCmpCaps;
    std::uint32_t ShadeCaps, TextureCaps, TextureFilterCaps, CubeTextureFilterCaps, VolumeTextureFilterCaps;
    std::uint32_t TextureAddressCaps, VolumeTextureAddressCaps, LineCaps;
    std::uint32_t MaxTextureWidth, MaxTextureHeight, MaxVolumeExtent;
    std::uint32_t MaxTextureRepeat, MaxTextureAspectRatio, MaxAnisotropy;
    float MaxVertexW, GuardBandLeft, GuardBandTop, GuardBandRight, GuardBandBottom, ExtentsAdjust;
    std::uint32_t StencilCaps, FVFCaps, TextureOpCaps, MaxTextureBlendStages, MaxSimultaneousTextures;
    std::uint32_t VertexProcessingCaps, MaxActiveLights, MaxUserClipPlanes, MaxVertexBlendMatrices;
    std::uint32_t MaxVertexBlendMatrixIndex;
    float MaxPointSize;
    std::uint32_t MaxPrimitiveCount, MaxVertexIndex, MaxStreams, MaxStreamStride;
    std::uint32_t VertexShaderVersion, MaxVertexShaderConst, PixelShaderVersion;
    float PixelShader1xMaxValue;
    std::uint32_t DevCaps2;
    float MaxNpatchTessellationLevel;
    std::uint32_t Reserved5, MasterAdapterOrdinal, AdapterOrdinalInGroup, NumberOfAdaptersInGroup;
    std::uint32_t DeclTypes, NumSimultaneousRTs, StretchRectFilterCaps;
    D3DVSHADERCAPS2_0 VS20Caps;
    D3DPSHADERCAPS2_0 PS20Caps;
    std::uint32_t VertexTextureFilterCaps, MaxVShaderInstructionsExecuted, MaxPShaderInstructionsExecuted;
    std::uint32_t MaxVertexShader30InstructionSlots, MaxPixelShader30InstructionSlots;
};
using LPD3DCAPS9 = D3DCAPS9*;
static_assert(sizeof(D3DCAPS9) == 304);

// Capability bits used by the fixed-function renderer.
constexpr std::uint32_t D3DDEVCAPS_HWRASTERIZATION = 0x0080000u;
constexpr std::uint32_t D3DDEVCAPS_DRAWPRIMTLVERTEX = 0x0000400u;
constexpr std::uint32_t D3DPMISCCAPS_CULLNONE = 0x00000010u;
constexpr std::uint32_t D3DPMISCCAPS_CULLCW = 0x00000020u;
constexpr std::uint32_t D3DPMISCCAPS_CULLCCW = 0x00000040u;
constexpr std::uint32_t D3DPRASTERCAPS_ZTEST = 0x00000010u;
constexpr std::uint32_t D3DPCMPCAPS_LESSEQUAL = 0x08u;
constexpr std::uint32_t D3DPSHADECAPS_COLORGOURAUDRGB = 0x00008u;
constexpr std::uint32_t D3DPTEXTURECAPS_PERSPECTIVE = 0x00000001u;
constexpr std::uint32_t D3DPTEXTURECAPS_ALPHA = 0x00000004u;
constexpr std::uint32_t D3DPTFILTERCAPS_MINFPOINT = 0x00000100u;
constexpr std::uint32_t D3DPTFILTERCAPS_MINFLINEAR = 0x00000200u;
constexpr std::uint32_t D3DPTFILTERCAPS_MAGFPOINT = 0x01000000u;
constexpr std::uint32_t D3DPTFILTERCAPS_MAGFLINEAR = 0x02000000u;
constexpr std::uint32_t D3DPTADDRESSCAPS_WRAP = 0x01u;
constexpr std::uint32_t D3DPTADDRESSCAPS_CLAMP = 0x04u;
constexpr std::uint32_t D3DPTADDRESSCAPS_INDEPENDENTUV = 0x10u;
constexpr std::uint32_t D3DTEXOPCAPS_SELECTARG1 = 0x0000002u;
constexpr std::uint32_t D3DTEXOPCAPS_MODULATE = 0x0000008u;

namespace odx::d3d9 {
enum class CapabilityProfile : std::uint8_t;
}


class D3D9DeviceBackend;

using D3DCOLOR = std::uint32_t;
constexpr DWORD D3DCLEAR_TARGET = 0x00000001;
constexpr DWORD D3DCLEAR_ZBUFFER = 0x00000002;
constexpr DWORD D3DPRESENTFLAG_DISCARD_DEPTHSTENCIL = 0x00000002;
constexpr UINT D3DPRESENT_INTERVAL_IMMEDIATE = 0x80000000u;
constexpr DWORD D3DFVF_XYZ = 0x002;
constexpr DWORD D3DFVF_XYZRHW = 0x004;
constexpr DWORD D3DFVF_DIFFUSE = 0x040;
constexpr DWORD D3DFVF_SPECULAR = 0x080;
constexpr DWORD D3DFVF_TEX1 = 0x100;
constexpr DWORD D3DLOCK_READONLY = 0x0010;
constexpr DWORD D3DLOCK_NOSYSLOCK = 0x0800;
constexpr HRESULT D3D_OK = S_OK;
constexpr HRESULT D3DERR_DEVICELOST = static_cast<HRESULT>(0x88760868);
constexpr HRESULT D3DERR_DEVICENOTRESET = static_cast<HRESULT>(0x88760869);
constexpr HRESULT D3DERR_NOTAVAILABLE = static_cast<HRESULT>(0x8876086a);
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

typedef struct _D3DMATRIX {
    union {
        struct {
            float _11, _12, _13, _14;
            float _21, _22, _23, _24;
            float _31, _32, _33, _34;
            float _41, _42, _43, _44;
        };
        float m[4][4];
    };
} D3DMATRIX;

typedef enum _D3DTRANSFORMSTATETYPE {
    D3DTS_VIEW = 2,
    D3DTS_PROJECTION = 3,
    D3DTS_FORCE_DWORD = 0x7fffffff
} D3DTRANSFORMSTATETYPE;

/** Describes a render-target rectangle and its mapped depth range. */
typedef struct _D3DVIEWPORT9 {
    std::uint32_t X, Y, Width, Height;
    float MinZ, MaxZ;
} D3DVIEWPORT9, *LPD3DVIEWPORT9;
static_assert(sizeof(D3DVIEWPORT9) == 24);
constexpr D3DTRANSFORMSTATETYPE D3DTS_WORLD = static_cast<D3DTRANSFORMSTATETYPE>(256);

typedef enum _D3DRENDERSTATETYPE {
    D3DRS_ZENABLE = 7,
    D3DRS_SRCBLEND = 19,
    D3DRS_DESTBLEND = 20,
    D3DRS_CULLMODE = 22,
    D3DRS_ALPHABLENDENABLE = 27,
    D3DRS_LIGHTING = 137,
    D3DRS_BLENDOP = 171,
    D3DRS_SEPARATEALPHABLENDENABLE = 206,
    D3DRS_SRCBLENDALPHA = 207,
    D3DRS_DESTBLENDALPHA = 208,
    D3DRS_BLENDOPALPHA = 209,
    D3DRS_FORCE_DWORD = 0x7fffffff
} D3DRENDERSTATETYPE;

typedef enum _D3DBLEND {
    D3DBLEND_ZERO = 1,
    D3DBLEND_ONE = 2,
    D3DBLEND_SRCCOLOR = 3,
    D3DBLEND_INVSRCCOLOR = 4,
    D3DBLEND_SRCALPHA = 5,
    D3DBLEND_INVSRCALPHA = 6,
    D3DBLEND_DESTALPHA = 7,
    D3DBLEND_INVDESTALPHA = 8,
    D3DBLEND_DESTCOLOR = 9,
    D3DBLEND_INVDESTCOLOR = 10,
    D3DBLEND_SRCALPHASAT = 11,
    D3DBLEND_BOTHSRCALPHA = 12,
    D3DBLEND_BOTHINVSRCALPHA = 13,
    D3DBLEND_FORCE_DWORD = 0x7fffffff
} D3DBLEND;

typedef enum _D3DBLENDOP {
    D3DBLENDOP_ADD = 1,
    D3DBLENDOP_SUBTRACT = 2,
    D3DBLENDOP_REVSUBTRACT = 3,
    D3DBLENDOP_MIN = 4,
    D3DBLENDOP_MAX = 5,
    D3DBLENDOP_FORCE_DWORD = 0x7fffffff
} D3DBLENDOP;

typedef enum _D3DCULL {
    D3DCULL_NONE = 1,
    D3DCULL_CW = 2,
    D3DCULL_CCW = 3,
    D3DCULL_FORCE_DWORD = 0x7fffffff
} D3DCULL;

typedef enum _D3DPOOL {
    D3DPOOL_DEFAULT = 0,
    D3DPOOL_MANAGED = 1,
    D3DPOOL_SYSTEMMEM = 2,
    D3DPOOL_SCRATCH = 3,
    D3DPOOL_FORCE_DWORD = 0x7fffffff
} D3DPOOL;

/** Identifies the Direct3D 9 resource whose format is queried. */
typedef enum _D3DRESOURCETYPE {
    D3DRTYPE_SURFACE = 1,
    D3DRTYPE_VOLUME = 2,
    D3DRTYPE_TEXTURE = 3,
    D3DRTYPE_VOLUMETEXTURE = 4,
    D3DRTYPE_CUBETEXTURE = 5,
    D3DRTYPE_VERTEXBUFFER = 6,
    D3DRTYPE_INDEXBUFFER = 7,
    D3DRTYPE_FORCE_DWORD = 0x7fffffff
} D3DRESOURCETYPE;

constexpr DWORD D3DUSAGE_RENDERTARGET = 0x00000001;
constexpr DWORD D3DUSAGE_DEPTHSTENCIL = 0x00000002;
constexpr DWORD D3DUSAGE_QUERY_FILTER = 0x00020000;

/** Describes the format and dimensions of a D3D9 surface or texture level. */
struct D3DSURFACE_DESC {
    D3DFORMAT Format;
    D3DRESOURCETYPE Type;
    std::uint32_t Usage;
    D3DPOOL Pool;
    D3DMULTISAMPLE_TYPE MultiSampleType;
    std::uint32_t MultiSampleQuality;
    UINT Width;
    UINT Height;
};
static_assert(sizeof(D3DSURFACE_DESC) == 32);

typedef enum _D3DBACKBUFFER_TYPE {
    D3DBACKBUFFER_TYPE_MONO = 0,
    D3DBACKBUFFER_TYPE_LEFT = 1,
    D3DBACKBUFFER_TYPE_RIGHT = 2,
    D3DBACKBUFFER_TYPE_FORCE_DWORD = 0x7fffffff
} D3DBACKBUFFER_TYPE;

typedef enum _D3DSAMPLERSTATETYPE {
    D3DSAMP_ADDRESSU = 1,
    D3DSAMP_ADDRESSV = 2,
    D3DSAMP_MAGFILTER = 5,
    D3DSAMP_MINFILTER = 6,
    D3DSAMP_MIPFILTER = 7,
    D3DSAMP_FORCE_DWORD = 0x7fffffff
} D3DSAMPLERSTATETYPE;

typedef enum _D3DTEXTUREADDRESS {
    D3DTADDRESS_WRAP = 1,
    D3DTADDRESS_CLAMP = 3,
    D3DTADDRESS_FORCE_DWORD = 0x7fffffff
} D3DTEXTUREADDRESS;

typedef enum _D3DTEXTUREFILTERTYPE {
    D3DTEXF_NONE = 0,
    D3DTEXF_POINT = 1,
    D3DTEXF_LINEAR = 2,
    D3DTEXF_FORCE_DWORD = 0x7fffffff
} D3DTEXTUREFILTERTYPE;

typedef enum _D3DTEXTURESTAGESTATETYPE {
    D3DTSS_COLOROP = 1,
    D3DTSS_COLORARG1 = 2,
    D3DTSS_FORCE_DWORD = 0x7fffffff
} D3DTEXTURESTAGESTATETYPE;

typedef enum _D3DTEXTUREOP {
    D3DTOP_SELECTARG1 = 2,
    D3DTOP_MODULATE = 4,
    D3DTOP_FORCE_DWORD = 0x7fffffff
} D3DTEXTUREOP;

constexpr DWORD D3DTA_TEXTURE = 2;

typedef struct _D3DLOCKED_RECT {
    INT Pitch;
    void* pBits;
} D3DLOCKED_RECT;

namespace odx::dri::d3d9::native {
class Access;
struct AdapterSelection;
}

struct D3D9TextureData;
struct IDirect3DTexture9;
struct IDirect3DDevice9;
struct IDirect3DVertexShader9;

struct IDirect3DSurface9 {
    friend struct IDirect3DTexture9;
    friend struct IDirect3DDevice9;

    /** Retains the texture storage and returns the new reference count. */
    public:ULONG WINAPI AddRef();
    /** Releases a surface reference and returns the remaining count. */
    public:ULONG WINAPI Release();
    /** Copies the surface's immutable format, dimensions and usage. */
    public:HRESULT WINAPI GetDesc(D3DSURFACE_DESC* description);
    /** Locks a region of the same level exposed by the containing texture. */
    public:HRESULT WINAPI LockRect(D3DLOCKED_RECT* locked, const RECT* rect, DWORD flags);
    /** Ends the level lock and makes CPU writes visible to subsequent draws. */
    public:HRESULT WINAPI UnlockRect();

    /** Creates a view owned by the texture that provides its storage. */
    private:explicit IDirect3DSurface9(IDirect3DTexture9* texture);
    /** Creates the surface view owned by the device's implicit swap chain. */
    private:explicit IDirect3DSurface9(IDirect3DDevice9* device);
    private:IDirect3DSurface9(const IDirect3DSurface9&) = delete;
    private:IDirect3DSurface9& operator=(const IDirect3DSurface9&) = delete;
    private:~IDirect3DSurface9() = default;
    private:IDirect3DTexture9* const texture;
    private:IDirect3DDevice9* const device;
};

struct IDirect3DBaseTexture9 : IUnknown {
    friend class odx::dri::d3d9::native::Access;

    // Native method bodies shared by the DRI generation roots.
    private:ULONG WINAPI nativeAddRef();
    private:ULONG WINAPI nativeRelease();

    friend struct IDirect3DDevice9;
    friend struct IDirect3DTexture9;

    /** Retains the texture and returns the new reference count. */
    public:ULONG WINAPI AddRef();
    /** Releases the texture at zero references and returns the remaining count. */
    public:ULONG WINAPI Release();

    /** Takes ownership of the managed storage for a supported 2D texture. */
    private:explicit IDirect3DBaseTexture9(D3D9TextureData* data);
    /** Releases managed storage after the last reference has been dropped. */
    private:~IDirect3DBaseTexture9();
    private:IDirect3DBaseTexture9(const IDirect3DBaseTexture9&) = delete;
    private:IDirect3DBaseTexture9& operator=(const IDirect3DBaseTexture9&) = delete;
    private:D3D9TextureData* data;
    private:ULONG references = 1;
};

struct IDirect3DTexture9 : IDirect3DBaseTexture9 {
    friend class odx::dri::d3d9::native::Access;

    // Native method bodies shared by the DRI generation roots.
    private:HRESULT WINAPI nativeLockRect(UINT level, D3DLOCKED_RECT* locked, const RECT* rect, DWORD flags);
    private:HRESULT WINAPI nativeUnlockRect(UINT level);

    friend struct IDirect3DDevice9;
    friend struct IDirect3DBaseTexture9;

    /** Returns the format, dimensions and usage of the specified texture level. */
    public:[[gnu::noplt]] HRESULT WINAPI GetLevelDesc(UINT level, D3DSURFACE_DESC* description);
    /** Returns an owned reference to the specified texture level's surface. */
    public:[[gnu::noplt]] HRESULT WINAPI GetSurfaceLevel(UINT level, IDirect3DSurface9** surface);

    /** Exposes the requested region of the managed level until UnlockRect. */
    public:HRESULT WINAPI LockRect(UINT level, D3DLOCKED_RECT* locked, const RECT* rect, DWORD flags);
    /** Ends CPU access and marks writes for upload before the next draw. */
    public:HRESULT WINAPI UnlockRect(UINT level);

    /** Creates a 2D texture that owns the provided managed storage. */
    private:IDirect3DTexture9(D3D9TextureData* data, D3DFORMAT format, DWORD usage, D3DPOOL pool);
    private:D3DSURFACE_DESC levelDescription;
    private:IDirect3DSurface9 levelSurface;
    /** Releases the concrete texture through its base reference count. */
    private:~IDirect3DTexture9() = default;
};

typedef IDirect3DBaseTexture9 *LPDIRECT3DBASETEXTURE9;
typedef IDirect3DTexture9 *LPDIRECT3DTEXTURE9;
typedef IDirect3DSurface9 *LPDIRECT3DSURFACE9;

struct D3D9PixelShaderBytecode;
struct D3D9PixelShaderExecutable;

struct IDirect3DPixelShader9 {
    friend struct IDirect3DDevice9;

    /** Returns an owned reference for IUnknown or IDirect3DPixelShader9. */
    public:HRESULT WINAPI QueryInterface(REFIID riid, void** object);
    /** Retains a caller-owned reference and returns the new external count. */
    public:ULONG WINAPI AddRef();
    /** Releases a caller-owned reference and returns the remaining external count. */
    public:ULONG WINAPI Release();
    /** Returns an owned reference to the device that created the shader. */
    public:HRESULT WINAPI GetDevice(IDirect3DDevice9** device);
    /** Copies the original 32-bit bytecode, or returns its byte length. */
    public:HRESULT WINAPI GetFunction(void* data, UINT* size);

    /** Borrows the original validated bytecode for the lifetime of this object. */
    public:D3D9PixelShaderBytecode program() const;
    /** Borrows the backend representation for the lifetime of this object. */
    public:const D3D9PixelShaderExecutable* executable() const { return compiled; }

    /** Initializes a shader before its object and trailing tokens become visible to callers. */
    private:IDirect3DPixelShader9(IDirect3DDevice9* device, UINT tokenCount, unsigned colorOutputs,
                                 IDirect3DPixelShader9* sharedProgram = nullptr);
    /** Disposes of the compiled backend representation. */
    private:~IDirect3DPixelShader9();
    /** Releases the allocation shared by the shader object and its tokens. */
    private:static void operator delete(void* memory) noexcept;
    /** Retains the device's binding without adding a parent-device reference. */
    private:void retainBinding();
    /** Releases the device's binding while preserving any external references. */
    private:void releaseBinding();
    private:IDirect3DDevice9* const device;
    private:IDirect3DPixelShader9* const sharedProgram;
    private:D3D9PixelShaderExecutable* compiled = nullptr;
    // The upper count tracks callers. The lower count also includes internal references.
    private:std::uint64_t references = (std::uint64_t{1} << 32) | 1;
    private:const UINT tokenCount;
    private:const unsigned colorOutputs;
};
typedef IDirect3DPixelShader9 *LPDIRECT3DPIXELSHADER9;

struct IDirect3DDevice9 : IUnknown {
    friend class odx::dri::d3d9::native::Access;

    // Native method bodies shared by the DRI generation roots.
    private:ULONG WINAPI nativeAddRef();
    private:ULONG WINAPI nativeRelease();
    private:HRESULT WINAPI nativeTestCooperativeLevel();
    private:HRESULT WINAPI nativeGetDeviceCaps(D3DCAPS9* caps);
    private:HRESULT WINAPI nativeReset(D3DPRESENT_PARAMETERS* parameters);
    private:HRESULT WINAPI nativeBeginScene();
    private:HRESULT WINAPI nativeEndScene();
    private:HRESULT WINAPI nativeSetFVF(DWORD format);
    private:HRESULT WINAPI nativeSetTransform(D3DTRANSFORMSTATETYPE state, const D3DMATRIX* matrix);
    private:HRESULT WINAPI nativeSetRenderState(D3DRENDERSTATETYPE state, DWORD value);
    /** Routes render states that use the driver's DRI table. */
    private:HRESULT dispatchSetRenderState(D3DRENDERSTATETYPE state, DWORD value);
    private:HRESULT WINAPI nativeDrawPrimitiveUP(D3DPRIMITIVETYPE type, UINT primitiveCount, const void* vertices, UINT stride);
    /** Expands validated UP indices for strips, fans and backends that take only sequential vertices. */
    private:HRESULT drawIndexedUPExpanded(D3DPRIMITIVETYPE type, UINT primitiveCount, const void* indices,
        bool shortIndices, const void* vertices, UINT stride, UINT vertexBytes, UINT uvOffset);
    private:HRESULT WINAPI nativeClear(DWORD Count, const D3DRECT* pRects, DWORD Flags, D3DCOLOR Color, float Z, DWORD argument5);
    private:HRESULT WINAPI nativePresent(const RECT* pSourceRect, const RECT* pDestRect, HWND hDestWindowOverride, const void* pDirtyRegion);
    private:HRESULT WINAPI nativeCreateTexture(UINT width, UINT height, UINT levels, DWORD usage, D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9** output, HANDLE* sharedHandle);
    private:HRESULT WINAPI nativeSetTexture(DWORD stage, IDirect3DBaseTexture9* next);
    private:HRESULT WINAPI nativeSetSamplerState(DWORD stage, D3DSAMPLERSTATETYPE state, DWORD value);
    private:HRESULT WINAPI nativeSetTextureStageState(DWORD stage, D3DTEXTURESTAGESTATETYPE state, DWORD value);

    friend class IDirect3D9;
    friend class D3D9DeviceBackend;
    friend struct IDirect3DSurface9;
    friend struct IDirect3DPixelShader9;
    friend class IDirect3D9_vmwgfx;
    friend class IDirect3D9_bochs;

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

    /** Returns the capabilities of the selected rendering backend. */
    public:HRESULT WINAPI GetDeviceCaps(D3DCAPS9* caps);

    /** Returns the display mode of the adapter attached to the implicit swap chain. */
    public:[[gnu::noplt]] HRESULT WINAPI GetDisplayMode(UINT swapChain, D3DDISPLAYMODE* mode);

#ifdef OPENDX_WINE
    /** Drains previously submitted batches for the Windows event query. */
    public:HRESULT waitForWine();
#endif

    /** Recreates the backbuffer and restores the default state on the creation thread. */
    public:HRESULT WINAPI Reset(D3DPRESENT_PARAMETERS* parameters);

    /** Returns an owned reference to the single implicit mono backbuffer. */
    public:HRESULT WINAPI GetBackBuffer(UINT chain, UINT index, D3DBACKBUFFER_TYPE type, IDirect3DSurface9** output);
    /** Selects the color surface and resets the viewport to its dimensions. */
    public:[[gnu::noplt]] HRESULT WINAPI SetRenderTarget(DWORD index, IDirect3DSurface9* surface);

    /** Starts a scene on the device. */
    public:HRESULT WINAPI BeginScene();

    /** Ends the current scene. */
    public:HRESULT WINAPI EndScene();

    /** Selects the fixed-function layout used by subsequent draw calls. */
    public:HRESULT WINAPI SetFVF(DWORD format);

    /** Copies a world, view, or projection matrix into the fixed-function device state. */
    public:HRESULT WINAPI SetTransform(D3DTRANSFORMSTATETYPE state, const D3DMATRIX* matrix);

    /** Sets the viewport used by subsequent draws and clears. */
    public:[[gnu::noplt]] HRESULT WINAPI SetViewport(const D3DVIEWPORT9* viewport);

    /** Sets a supported fixed-function raster or vertex processing state. */
    public:[[gnu::noplt]] HRESULT WINAPI SetRenderState(D3DRENDERSTATETYPE state, DWORD value);

    /** Creates a managed, lockable 2D texture on a device with sampler support. */
    public:HRESULT WINAPI CreateTexture(UINT width, UINT height, UINT levels, DWORD usage,
                                       D3DFORMAT format, D3DPOOL pool, IDirect3DTexture9** texture,
                                       HANDLE* sharedHandle);
    /** Retains or clears the texture bound to sampler zero. */
    public:HRESULT WINAPI SetTexture(DWORD sampler, IDirect3DBaseTexture9* texture);
    /** Sets filtering or addressing for sampler zero. */
    public:HRESULT WINAPI SetSamplerState(DWORD sampler, D3DSAMPLERSTATETYPE state, DWORD value);
    /** Selects a color operation or source supported by the fixed-function texture stage. */
    public:HRESULT WINAPI SetTextureStageState(DWORD stage, D3DTEXTURESTAGESTATETYPE state, DWORD value);

    /** Validates tokenized pixel shader bytecode and returns an owned compiled shader. */
    public:[[gnu::noplt]] HRESULT WINAPI CreatePixelShader(const DWORD* tokens, IDirect3DPixelShader9** shader);
    /** Creates a shader from a fixed-width bytecode buffer with a known accessible length. */
    public:HRESULT createPixelShaderWords(const std::uint32_t* tokens, std::size_t count, IDirect3DPixelShader9** shader);
    /** Binds a shader created by this device, or restores fixed-function pixel processing. */
    public:[[gnu::noplt]] HRESULT WINAPI SetPixelShader(IDirect3DPixelShader9* shader);

    /** Selects fixed-function vertex processing by clearing the vertex shader binding. */
    public:[[gnu::noplt]] HRESULT WINAPI SetVertexShader(IDirect3DVertexShader9* shader);

    /** Reports the absent programmable vertex shader binding. */
    public:HRESULT WINAPI GetVertexShader(IDirect3DVertexShader9** shader);
    /** Returns an owned reference to the bound pixel shader, or null for fixed-function processing. */
    public:HRESULT WINAPI GetPixelShader(IDirect3DPixelShader9** shader);
    /** Writes four floats per pixel shader constant register. */
    public:HRESULT WINAPI SetPixelShaderConstantF(UINT first, const float* values, UINT count);
    /** Reads four floats per pixel shader constant register. */
    public:HRESULT WINAPI GetPixelShaderConstantF(UINT first, float* values, UINT count);
    /** Writes four integers per pixel shader constant register. */
    public:HRESULT WINAPI SetPixelShaderConstantI(UINT first, const int* values, UINT count);
    /** Reads four integers per pixel shader constant register. */
    public:HRESULT WINAPI GetPixelShaderConstantI(UINT first, int* values, UINT count);
    /** Writes one Boolean per pixel shader constant register. */
    public:HRESULT WINAPI SetPixelShaderConstantB(UINT first, const BOOL* values, UINT count);
    /** Reads one Boolean per pixel shader constant register. */
    public:HRESULT WINAPI GetPixelShaderConstantB(UINT first, BOOL* values, UINT count);

    /** Draws the supplied primitives synchronously from user memory. */
    public:HRESULT WINAPI DrawPrimitiveUP(D3DPRIMITIVETYPE type, UINT primitiveCount,
                                          const void* vertices, UINT stride);

    /** Draws indexed triangles synchronously from caller-owned index and vertex memory. */
    public:[[gnu::noplt]] HRESULT WINAPI DrawIndexedPrimitiveUP(D3DPRIMITIVETYPE type, UINT minVertexIndex,
        UINT numVertices, UINT primitiveCount, const void* indices, D3DFORMAT indexFormat,
        const void* vertices, UINT stride);

    /** Clears the whole color backbuffer when the backend supports it. */
    public:[[gnu::noplt]] HRESULT WINAPI Clear(DWORD Count, const D3DRECT* pRects, DWORD Flags,
                  D3DCOLOR Color, float Z, DWORD Stencil);

    /** Presents the frame to the requested window or the device's focus window. */
    public:HRESULT WINAPI Present(const RECT* pSourceRect, const RECT* pDestRect,
                    HWND hDestWindowOverride, const void* pDirtyRegion);

    private:uint32_t* framebuffer = nullptr;
    private:HWND hFocusWindow;
    private:D3D9DeviceBackend* backend = nullptr;
    private:bool alphaBlendSupported = false;
    private:bool alphaBlendEnabled = false;
    private:ULONG references = 1;
    private:DWORD vertexFormat = 0;
    private:D3DMATRIX transforms[3]{};
    private:struct RenderTargetSize {
        UINT width;
        UINT height;
    };
    private:RenderTargetSize renderTarget{};
    private:RenderTargetSize backbufferSize{};
    private:IDirect3DSurface9 backbuffer;
    private:IDirect3DTexture9* colorTexture = nullptr;
    private:ULONG backbufferReferences = 0;
    private:D3DVIEWPORT9 viewport{};
    private:D3DCULL cullMode = D3DCULL_CCW;
    private:bool softwareVertexProcessing = false;
    private:bool hasDepth = false;
    private:bool depthEnabled = false;
    private:bool lighting = true;
    private:bool inScene = false;
    private:IDirect3DBaseTexture9* texture = nullptr;
    private:unsigned samplerFlags = 0;
    private:const std::uint64_t resourceOwner;
    private:const std::thread::id owner = std::this_thread::get_id();
    private:odx::d3d9::CapabilityProfile capabilityProfile{};
    private:UINT adapterOrdinal = 0;
    private:D3DDEVTYPE deviceType{};
    private:IDirect3DSurface9* auxiliaryColorSurfaces[2]{};
    private:std::mutex pixelShaderCacheMutex;
    private:IDirect3DPixelShader9* cachedPixelShader = nullptr;

    /** Restores fixed-function defaults for a successfully created backbuffer. */
    private:void resetRenderState(UINT width, UINT height, bool depth);

    /** Validates, copies and compiles either the native or Windows token width. */
    private:template<class Word> HRESULT createPixelShader(const Word* tokens, std::size_t count,
                                                          IDirect3DPixelShader9** shader);
};
typedef IDirect3DDevice9 *LPDIRECT3DDEVICE9, *PDIRECT3DDEVICE9;

struct IDirect3D9 : public IUnknown {
    friend class odx::dri::d3d9::native::Access;

    // Native method bodies shared by the DRI generation roots.
    private:HRESULT WINAPI nativeCreateDevice(const odx::dri::d3d9::native::AdapterSelection& selection, UINT Adapter, D3DDEVTYPE DeviceType, HWND hFocusWindow, DWORD BehaviorFlags, D3DPRESENT_PARAMETERS *pPresentationParameters, IDirect3DDevice9 **ppReturnedDeviceInterface);
    private:HRESULT WINAPI nativeQueryInterface(REFIID riid, void ** ppvObj);
    private:HRESULT WINAPI nativeGetDeviceCaps(UINT adapter, D3DDEVTYPE type, D3DCAPS9* caps);
    private:ULONG WINAPI nativeAddRef();
    private:ULONG WINAPI nativeRelease();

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

    /** Reports the capabilities of the selected DRM adapter and device type. */
    public:[[gnu::noplt]] HRESULT WINAPI GetDeviceCaps(UINT adapter, D3DDEVTYPE type, D3DCAPS9* caps);

    /** Returns the current output mode for the selected adapter. */
    public:[[gnu::noplt]] HRESULT WINAPI GetAdapterDisplayMode(UINT adapter, D3DDISPLAYMODE* mode);

    /** Checks whether the selected HAL can present the requested backbuffer format. */
    public:[[gnu::noplt]] HRESULT WINAPI CheckDeviceType(UINT adapter, D3DDEVTYPE type, D3DFORMAT display,
                                                        D3DFORMAT backbuffer, BOOL windowed);

    /** Queries whether the selected adapter supports the requested format and resource usage. */
    public:[[gnu::noplt]] HRESULT WINAPI CheckDeviceFormat(UINT adapter, D3DDEVTYPE type, D3DFORMAT display,
                                                          DWORD usage, D3DRESOURCETYPE resource, D3DFORMAT format);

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
