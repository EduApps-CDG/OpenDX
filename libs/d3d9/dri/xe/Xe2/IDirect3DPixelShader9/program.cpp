// OpenDX DRI stub generator SHA-256: 9e36fb06c53c2ee4fe3359095f3aad93bf2ca29a0a46e36d1a2d1a3199beff9a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe2
