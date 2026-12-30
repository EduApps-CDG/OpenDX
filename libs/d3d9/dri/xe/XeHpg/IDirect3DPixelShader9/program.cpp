// OpenDX DRI stub generator SHA-256: 6e4d5d29d717f4b4424d108afff830e006667d1dd05ddad43d182e6ac113d89b
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpg
