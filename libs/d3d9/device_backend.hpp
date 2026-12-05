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

    /** Allocates backend storage for a default-pool color texture. */
    public:virtual HRESULT createRenderTarget(D3D9TextureData&) { return D3DERR_NOTAVAILABLE; }

    /** Selects a color texture or restores the backbuffer for the next draw. */
    public:virtual void setRenderTarget(const D3D9TextureData*) {}

    /** Renders a list of screen-space XYZRHW vertices with packed diffuse color. */
    public:virtual HRESULT drawTriangles(const void* vertices, UINT count, UINT stride,
                                         D3DCULL cull, bool depth,
                                         const D3D9TextureData* texture = nullptr,
                                         unsigned sampler = 0) = 0;
};
