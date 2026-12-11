#pragma once

#include <d3d9.h>
#include <memory>
#include <vector>
#include "../opendx/gpu/dri.hpp"

namespace odx::dri::d3d9::generic {
class IDirect3DDevice9Contract;
class IDirect3DBaseTexture9Contract;
class IDirect3DTexture9Contract;
}

struct D3D9PixelShaderBytecode;
struct D3D9PixelShaderExecutable;

constexpr unsigned d3d9MaxTextureDimension = 1024;
constexpr unsigned d3d9MinLinear = 1u << 0;
constexpr unsigned d3d9MagLinear = 1u << 1;
constexpr unsigned d3d9ClampU = 1u << 2;
constexpr unsigned d3d9ClampV = 1u << 3;

/** Carries the backend-specific storage reference for a GPU-only texture. */
struct D3D9RenderTarget {};

struct D3D9TextureData {
    UINT width, height;
    std::uint64_t owner, identity;
    std::uint64_t revision = 0;
    bool locked = false;
    bool readOnly = false;
    std::vector<D3DCOLOR> pixels;
    std::shared_ptr<const D3D9RenderTarget> renderTarget;
    odx::dri::d3d9::generic::IDirect3DBaseTexture9Contract* driBaseTexture = nullptr;
    odx::dri::d3d9::generic::IDirect3DTexture9Contract* driTexture = nullptr;
    bool opaqueAlpha = false;
};

/** Describes an already validated, screen-space triangle list in user memory. */
struct D3D9IndexedTriangles {
    const void* vertices;
    const void* indices;
    UINT count, stride, uvOffset;
    bool shortIndices;
};

/** Stores programmable pixel constants independently of the selected shader. */
struct D3D9PixelShaderConstants {
    static constexpr UINT floatCount = 224;
    static constexpr UINT integerCount = 16;
    static constexpr UINT booleanCount = 16;

    alignas(16) float floats[floatCount][4]{};
    alignas(16) int integers[integerCount][4]{};
    BOOL booleans[booleanCount]{};
    std::uint64_t revision = 0;
};

/** Stores the Direct3D defaults and the application state for subsequent draws. */
struct D3D9BlendState {
    uint8_t source = D3DBLEND_ONE;
    uint8_t destination = D3DBLEND_ZERO;
    uint8_t operation = D3DBLENDOP_ADD;
    // Preserve independent alpha state even though the current XRGB targets discard alpha writes.
    bool separateAlpha = false;
    uint8_t alphaSource = D3DBLEND_ONE;
    uint8_t alphaDestination = D3DBLEND_ZERO;
    uint8_t alphaOperation = D3DBLENDOP_ADD;

    /** Returns zero while blending is disabled, folding inactive factors out of draw tracking. */
    [[nodiscard]] uint32_t key(bool enabled) const {
        if (!enabled) return 0;
        uint32_t factors = uint32_t(source) | (uint32_t(destination) << 4);
        // The legacy source modes override the destination only while they are selected.
        if (source == D3DBLEND_BOTHSRCALPHA) {
            factors = D3DBLEND_SRCALPHA | (D3DBLEND_INVSRCALPHA << 4);
        } else if (source == D3DBLEND_BOTHINVSRCALPHA) {
            factors = D3DBLEND_INVSRCALPHA | (D3DBLEND_SRCALPHA << 4);
        }
        return factors | (uint32_t(operation) << 8);
    }
};

/** Returns an identity that will not be reused when a resource is freed. */
std::uint64_t d3d9ResourceIdentity();

class D3D9DeviceBackend {
    /** Releases the backend's device resources. */
    public:virtual ~D3D9DeviceBackend() = default;

    /** Transfers an initialized backend to the Direct3D device. */
    public:static void attach(IDirect3DDevice9& device, HWND window, D3D9DeviceBackend* backend,
                              DWORD behavior, const D3DPRESENT_PARAMETERS& parameters);

    /** Transfers ownership and records whether the backend renders triangles on the GPU. */
    public:static void attach(IDirect3DDevice9& device, HWND window, D3D9DeviceBackend* backend,
                              DWORD behavior, const D3DPRESENT_PARAMETERS& parameters, bool hardwareRaster);
    /** Caches the DRI table after the backend accepts the selected adapter. */
    public:static __attribute__((visibility("hidden")))
        void setDriGeneration(IDirect3DDevice9& device, odx::dri::Generation generation);

    public:odx::dri::Generation driGeneration{};
    public:odx::dri::d3d9::generic::IDirect3DDevice9Contract* driDevice = nullptr;
    public:bool supportsBlend = false;
    public:const bool* alphaBlendEnabled = nullptr;
    public:D3D9BlendState blend{};

    // The device owns the binding reference. A null bank represents default-zero constants.
    public:IDirect3DPixelShader9* pixelShader = nullptr;
    public:std::unique_ptr<D3D9PixelShaderConstants> pixelShaderConstants;

    /** Fills the full color backbuffer with the supplied D3D color. */
    public:virtual HRESULT clear(DWORD flags, D3DCOLOR color, float depth) = 0;

    /** Clears supported attachments within a viewport smaller than the render target. */
    public:virtual HRESULT clearViewport(DWORD, D3DCOLOR, float, const D3DVIEWPORT9&) { return E_NOTIMPL; }

    /** Presents the completed backbuffer to its window. */
    public:virtual HRESULT present(HWND window) = 0;

#ifdef OPENDX_WINE
    /** Waits for the Wine event query to observe the last submitted frame. */
    public:virtual HRESULT waitForWine() { return E_NOTIMPL; }
#endif

    /** Returns the status of the native device. */
    public:virtual HRESULT cooperativeLevel() const = 0;

    /** Replaces the drawable backbuffer using the supplied presentation settings. */
    public:virtual HRESULT reset(HWND window, const D3DPRESENT_PARAMETERS& parameters,
                                 UINT& width, UINT& height) = 0;

    /** Reports whether the native pipeline can sample a managed 2D texture. */
    public:virtual bool supportsTextures() const = 0;

    /** Compiles a validated pixel shader for this device's draw recorder. */
    public:virtual HRESULT compilePixelShader(const D3D9PixelShaderBytecode&,
        std::unique_ptr<D3D9PixelShaderExecutable>&) { return D3DERR_NOTAVAILABLE; }

    /** Allocates backend storage for a default-pool color texture. */
    public:virtual HRESULT createRenderTarget(D3D9TextureData&) { return D3DERR_NOTAVAILABLE; }

    /** Selects a color texture or restores the backbuffer for the next draw. */
    public:virtual void setRenderTarget(const D3D9TextureData*) {}

    /** Number of color attachment slots supported by this backend. */
    public:UINT renderTargetCount = 1;
    /** Borrows texture data from the device's retained surfaces. Enabled null entries use its backbuffer. */
    public:const D3D9TextureData* auxiliaryTargets[2]{};
    public:unsigned auxiliaryTargetMask = 0;

    /** Renders a list of screen-space XYZRHW vertices with packed diffuse color. */
    public:virtual HRESULT drawTriangles(const void* vertices, UINT count, UINT stride,
                                         D3DCULL cull, bool depth,
                                         const D3D9TextureData* texture = nullptr,
                                         unsigned sampler = 0) = 0;

    /** Stages an indexed list directly when the backend has a native gather path. */
    public:virtual HRESULT drawIndexedTriangles(const D3D9IndexedTriangles&, D3DCULL, bool,
                                                const D3D9TextureData*, unsigned) { return E_NOTIMPL; }
};
