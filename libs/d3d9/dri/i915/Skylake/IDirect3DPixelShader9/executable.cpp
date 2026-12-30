// OpenDX DRI stub generator SHA-256: e83995a6abcd7cbf8dc1195a2b6110cbc871ff7e34eab28e2e0d8e98f8e81641
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::i915::Skylake
