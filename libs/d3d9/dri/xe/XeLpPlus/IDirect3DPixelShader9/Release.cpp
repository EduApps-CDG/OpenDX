// OpenDX DRI stub generator SHA-256: 78abeb1b1aa5ff4c89cae81a128b72b368a5f48775f4879dd24127dd2ad9905a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
