// OpenDX DRI stub generator SHA-256: 0fce40974887aa578488d5b34a828f67c996723c5aeb66e8c06b70d88ce454fe
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
