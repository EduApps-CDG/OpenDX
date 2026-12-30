// OpenDX DRI stub generator SHA-256: a03318c1d2d1bf93c39eb97bd3e362fd72c9b0e3b4a9b5b3be9f3b720270b4c8
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
