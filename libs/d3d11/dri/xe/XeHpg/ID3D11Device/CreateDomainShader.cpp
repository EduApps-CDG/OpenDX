// OpenDX DRI stub generator SHA-256: c6d499fd1df6b2226bb1c0aac5c07298f8931739724bba8168c956985ee5d883
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::CreateDomainShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDomainShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::CreateDomainShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppDomainShader);
}

} // namespace odx::dri::d3d11::xe::XeHpg
