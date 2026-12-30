// OpenDX DRI stub generator SHA-256: d715d34007c83e66e181aa80aa657a23965bc1cc6f4e7e6b06cc878d4c98e73c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DDevice9::DrawIndexedPrimitiveUP and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int minVertexIndex, unsigned int numVertices, unsigned int primitiveCount, const void * indices, D3DFORMAT indexFormat, const void * vertices, unsigned int stride) { //@stub
    std::fputs("Method IDirect3DDevice9::DrawIndexedPrimitiveUP not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
