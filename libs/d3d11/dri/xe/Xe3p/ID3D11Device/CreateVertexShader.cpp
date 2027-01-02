// OpenDX DRI stub generator SHA-256: 17285cc434e8ceb69066422a9590b462902f4b3dc444d16763d728a2600120b5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::CreateVertexShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateVertexShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11VertexShader ** ppVertexShader) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::CreateVertexShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppVertexShader);
}

} // namespace odx::dri::d3d11::xe::Xe3p
