// OpenDX DRI stub generator SHA-256: 55efe5d59cf64ce3042849f450f883ea81b9b9b6ba9f4859c32c314e5c74410f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::DrawIndexedPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int minVertexIndex, unsigned int numVertices, unsigned int primitiveCount, const void * indices, D3DFORMAT indexFormat, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(receiver, type, minVertexIndex, numVertices, primitiveCount, indices, indexFormat, vertices, stride);
}

} // namespace odx::dri::d3d9::i915::Haswell
