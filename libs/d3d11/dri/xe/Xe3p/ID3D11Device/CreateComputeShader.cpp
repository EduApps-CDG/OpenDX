// OpenDX DRI stub generator SHA-256: 4a58d2128051be575321bd42dd5513850b12a4869ce633c58600f0ae0af73c26
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::CreateComputeShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateComputeShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::CreateComputeShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppComputeShader);
}

} // namespace odx::dri::d3d11::xe::Xe3p
