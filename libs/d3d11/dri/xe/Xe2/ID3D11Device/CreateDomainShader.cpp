// OpenDX DRI stub generator SHA-256: 7a457b562d8206a6a89dbd7c6febf5c2f733f7cfd24de9f0234faf33caf88673
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Device::CreateDomainShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDomainShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceStub::CreateDomainShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppDomainShader);
}

} // namespace odx::dri::d3d11::xe::Xe2
