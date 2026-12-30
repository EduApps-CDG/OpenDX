// OpenDX DRI stub generator SHA-256: 3bca9612f23ae17b8470d45a614f595965897ffa720236ed961cdbe9814b2d73
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DDevice9::DrawIndexedPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int minVertexIndex, unsigned int numVertices, unsigned int primitiveCount, const void * indices, D3DFORMAT indexFormat, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(receiver, type, minVertexIndex, numVertices, primitiveCount, indices, indexFormat, vertices, stride);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
