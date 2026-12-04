// OpenDX DRI stub generator SHA-256: 4112729936864ea5ba19b81a82da70183d285ee56bfd2a5453b3a7d262fb5752
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::DrawPrimitiveUP to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawPrimitiveUP(::odx::dri::NativeCall<HRESULT> native, D3DPRIMITIVETYPE type, unsigned int primitiveCount, const void * vertices, unsigned int stride) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::DrawPrimitiveUP(native, type, primitiveCount, vertices, stride);
}

} // namespace odx::dri::d3d9::xe::Xe2
