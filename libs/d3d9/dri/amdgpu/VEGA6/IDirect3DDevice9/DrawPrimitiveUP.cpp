// OpenDX DRI stub generator SHA-256: 5155c7ce596742411d5564050854fafa10c1b3f544cf5c9c23548377d480189d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::DrawPrimitiveUP. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_DrawPrimitiveUP(receiver, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
