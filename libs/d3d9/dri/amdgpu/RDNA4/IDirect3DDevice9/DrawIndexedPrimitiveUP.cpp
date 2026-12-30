// OpenDX DRI stub generator SHA-256: bb9b662dc2b49f164385b2dd68033369868e6cd2ac1cd8a623f390fadd66cc79
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::DrawIndexedPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int minVertexIndex, unsigned int numVertices, unsigned int primitiveCount, const void * indices, D3DFORMAT indexFormat, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(receiver, type, minVertexIndex, numVertices, primitiveCount, indices, indexFormat, vertices, stride);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
