// OpenDX DRI stub generator SHA-256: ecc4883e444e2b95d0864885bd496761210a23eee37fbc2871ed52040d4d7308
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Device::CreateDomainShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDomainShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11DomainShader ** ppDomainShader) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceStub::CreateDomainShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppDomainShader);
}

} // namespace odx::dri::d3d11::xe::XeHpc
