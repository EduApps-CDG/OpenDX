// OpenDX DRI stub generator SHA-256: 998592f2d1808827f115b54e59331126e999c318662de7bcce42692ceaeeffde
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
