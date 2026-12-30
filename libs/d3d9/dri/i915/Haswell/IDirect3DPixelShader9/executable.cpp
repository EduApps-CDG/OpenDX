// OpenDX DRI stub generator SHA-256: 499d89fcb0bae1fe32f612429b61c098fd691c9b92441092a4c050014d098144
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::i915::Haswell
