// OpenDX DRI stub generator SHA-256: 7ae7f86843ae1d2f9df2af7fbac409b95025e3806d6289dac86ed6351cf152f0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::Clear. */
HRESULT WINAPI IDirect3DDevice9Stub::Clear(::IDirect3DDevice9& receiver, unsigned long Count, const D3DRECT * pRects, unsigned long Flags, D3DCOLOR Color, float Z, unsigned long Stencil) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_Clear(receiver, Count, pRects, Flags, Color, Z, Stencil);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
