// OpenDX DRI stub generator SHA-256: 7c924fd73cbfa8e76bc7d14e52833f2fae984d8230b5064183c7df1092f45253
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
