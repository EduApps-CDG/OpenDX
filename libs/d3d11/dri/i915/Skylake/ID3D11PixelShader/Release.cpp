// OpenDX DRI stub generator SHA-256: 041a3dae99a1d333419346dcf488efc27dffbfe62a696fdfb900f0b7f4548303
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
