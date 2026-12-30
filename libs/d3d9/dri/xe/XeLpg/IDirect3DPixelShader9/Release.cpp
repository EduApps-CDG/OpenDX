// OpenDX DRI stub generator SHA-256: aac91e5e5f45fb6fe41da7cd53d645af3356bc9fb5d5226a5a53430bc314d1f6
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
