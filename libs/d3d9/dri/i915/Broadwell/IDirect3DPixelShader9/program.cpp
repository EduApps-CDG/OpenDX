// OpenDX DRI stub generator SHA-256: f9aa618616bc60c685d2ed247b22a5293d28b837ec36ebe9a94def7ee81cd356
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Broadwell {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::i915::Haswell::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::i915::Broadwell
