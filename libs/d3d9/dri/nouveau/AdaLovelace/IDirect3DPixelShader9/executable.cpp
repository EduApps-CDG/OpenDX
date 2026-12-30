// OpenDX DRI stub generator SHA-256: 5a52756f5268cb4550c6b61f50d6ffcc3d64d9ff35738924216105b25317e550
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
