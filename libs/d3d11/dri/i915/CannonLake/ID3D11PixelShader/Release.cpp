// OpenDX DRI stub generator SHA-256: cdb9b39bd38d631bbd03fc0bced9e46769053403e420ad0770bfe5f7ff57ae25
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
