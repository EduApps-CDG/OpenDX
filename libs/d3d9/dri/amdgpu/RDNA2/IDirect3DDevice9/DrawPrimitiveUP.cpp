// OpenDX DRI stub generator SHA-256: 295e5a20ac8014ea4e2af967b6e19567635c8452664b30ee36717046e5d11543
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::DrawPrimitiveUP. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_DrawPrimitiveUP(receiver, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
