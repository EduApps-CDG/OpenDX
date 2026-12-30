// OpenDX DRI stub generator SHA-256: 2a76ef0ba61505f04d1bfab9b132f06a16886a997036cbf97a674f3317678a8a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::Present. */
HRESULT WINAPI IDirect3DDevice9Stub::Present(::IDirect3DDevice9& receiver, const RECT * pSourceRect, const RECT * pDestRect, GtkWidget * hDestWindowOverride, const void * pDirtyRegion) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Present(receiver, pSourceRect, pDestRect, hDestWindowOverride, pDirtyRegion);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
