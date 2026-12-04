// OpenDX DRI stub generator SHA-256: 8c58f15851b017cb49e9a40795d20429ae32dd561bb6f5e9ef376f2f32e95a8d
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::DrawPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::DrawPrimitiveUP(receiver, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::xe::XeLpg
