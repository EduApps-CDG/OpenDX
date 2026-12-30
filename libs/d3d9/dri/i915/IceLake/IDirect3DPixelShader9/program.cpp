// OpenDX DRI stub generator SHA-256: 3ea3b991f9073f00cdc9ad6004b7d4e8a99fb70efe552ff1a4b937c6051b7cc8
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
