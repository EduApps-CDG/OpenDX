// OpenDX DRI stub generator SHA-256: 41943ebdb5c1852f0a54a5ce7039a28e5df889a76e4620b9aeb31ffbe6558421
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
