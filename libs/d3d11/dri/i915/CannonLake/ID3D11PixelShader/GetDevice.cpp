// OpenDX DRI stub generator SHA-256: 4640ab31749927508aec1c80668d1f45badec67954120859c377d1cb016e83df
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11PixelShader::GetDevice to the previous GPU generation. */
void WINAPI ID3D11PixelShaderStub::GetDevice(::ID3D11PixelShader& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11PixelShaderStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::CannonLake
