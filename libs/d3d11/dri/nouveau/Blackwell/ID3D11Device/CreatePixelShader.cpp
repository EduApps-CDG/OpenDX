// OpenDX DRI stub generator SHA-256: 28043e88d2790920c809206b313eed39fc030bb1115b926a3f37b326eb3e18ab
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::CreatePixelShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::CreatePixelShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppPixelShader);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
