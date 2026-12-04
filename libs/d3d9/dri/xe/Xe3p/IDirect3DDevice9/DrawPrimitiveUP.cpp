// OpenDX DRI stub generator SHA-256: b92e0ce3c553b14f82ae0eb109c22dfcb41d6e969585e86c51c03e5c14a79829
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::DrawPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::DrawPrimitiveUP(receiver, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::xe::Xe3p
