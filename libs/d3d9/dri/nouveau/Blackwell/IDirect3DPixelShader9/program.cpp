// OpenDX DRI stub generator SHA-256: c8b93a2a5b67779ca068eef176d626eeba08aedbaea8222af5f3290c27ee9c6c
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
