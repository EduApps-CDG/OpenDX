// OpenDX DRI stub generator SHA-256: d91d702c8aebbaf1cd17ec2c0468821ccc8158c9dde5520ce420f1319151e391
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::DrawPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::DrawPrimitiveUP(receiver, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::xe::Xe2
