// OpenDX DRI stub generator SHA-256: 3b791ff7e15a017889ad89d4149c5c4d9ac893c4cf70aefa70a9a88059ade964
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::CreateComputeShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateComputeShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::CreateComputeShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppComputeShader);
}

} // namespace odx::dri::d3d11::xe::Xe3
