// OpenDX DRI stub generator SHA-256: 03c6924a76e037b88e2029fd9efe0af511d97a59c7caa26e1fec8a7fb6dfa322
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::DrawIndexedPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int minVertexIndex, unsigned int numVertices, unsigned int primitiveCount, const void * indices, D3DFORMAT indexFormat, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(receiver, type, minVertexIndex, numVertices, primitiveCount, indices, indexFormat, vertices, stride);
}

} // namespace odx::dri::d3d9::xe::XeLpg
