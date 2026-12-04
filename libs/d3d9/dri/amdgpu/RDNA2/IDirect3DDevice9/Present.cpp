// OpenDX DRI stub generator SHA-256: 39aab9bef616de2d9d6823ca0e1a1f78d82374bfdaffb2494ee09931c0112b9f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::Present. */
HRESULT WINAPI IDirect3DDevice9Stub::Present(::IDirect3DDevice9& receiver, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Present(receiver, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
