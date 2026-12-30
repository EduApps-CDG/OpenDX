// OpenDX DRI stub generator SHA-256: 8c63566d932ed84906c59d43f59cedcb634985b763380c9d8a0e47d8120bbf3c
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
