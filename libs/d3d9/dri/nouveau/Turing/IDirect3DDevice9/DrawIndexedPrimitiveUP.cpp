// OpenDX DRI stub generator SHA-256: 68dc331a0e1039c514c33c298469a7c3b6fc0d161df9f3451d7b468f96c816b9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DDevice9::DrawIndexedPrimitiveUP and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int minVertexIndex, unsigned int numVertices, unsigned int primitiveCount, const void * indices, D3DFORMAT indexFormat, const void * vertices, unsigned int stride) { //@stub
    std::fputs("Method IDirect3DDevice9::DrawIndexedPrimitiveUP not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
