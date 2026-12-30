// OpenDX DRI stub generator SHA-256: 28b02ab63248002f069254a599d7c3316cba5539a75f13781a29d4acec4326d2
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe2
