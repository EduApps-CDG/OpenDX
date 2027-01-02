// OpenDX DRI stub generator SHA-256: d3b009737033c38013ff08b5d02776e93a074aea74d9e919a3d641ed643e3a49
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11PixelShader::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11PixelShaderStub::Release(::ID3D11PixelShader& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11PixelShaderStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
