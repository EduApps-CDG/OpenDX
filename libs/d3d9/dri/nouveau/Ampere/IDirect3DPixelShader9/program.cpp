// OpenDX DRI stub generator SHA-256: b441c7a8d769543f6c26a2d6a1e4b9ebfae2f05fc2816bb62ba672b47d585050
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
