// OpenDX DRI stub generator SHA-256: d33f107dee15d414695ac9a35a73adef4a56836a61a4993747398e7a1ada1f3e
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3
