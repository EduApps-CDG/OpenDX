// OpenDX DRI stub generator SHA-256: edbd9c16b84fbcfa67c911893a32437dca126c9d59cc7d3b5ac0007b26aa05b1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
