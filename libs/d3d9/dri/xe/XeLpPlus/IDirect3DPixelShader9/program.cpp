// OpenDX DRI stub generator SHA-256: 50a362b6878be08bdbbfcf3d219887213dcd1926c0d14ccb239e34602c271428
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
