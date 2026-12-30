// OpenDX DRI stub generator SHA-256: 2d55b0b5278843440ed4b9afc4262555608b0cc666090a9f70eeb9868b5bb7fd
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Gen12 {

/** Delegates IDirect3DPixelShader9::program to the previous GPU generation. */
D3D9PixelShaderBytecode IDirect3DPixelShader9Stub::program(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::i915::IceLake::IDirect3DPixelShader9Stub::program(receiver);
}

} // namespace odx::dri::d3d9::i915::Gen12
