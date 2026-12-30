// OpenDX DRI stub generator SHA-256: 46ed5015a28c81e598470820f37ae774a585eaed9180b5132cd8c49200f74c56
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DDevice9::DrawIndexedPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int minVertexIndex, unsigned int numVertices, unsigned int primitiveCount, const void * indices, D3DFORMAT indexFormat, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(receiver, type, minVertexIndex, numVertices, primitiveCount, indices, indexFormat, vertices, stride);
}

} // namespace odx::dri::d3d9::i915::CannonLake
