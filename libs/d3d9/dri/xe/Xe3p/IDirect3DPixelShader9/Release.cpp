// OpenDX DRI stub generator SHA-256: 8b637f2747fd0664373eac5f3e49d2ca1746677b5f3a41b84d6dd559fc7e4fbe
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
