// OpenDX DRI stub generator SHA-256: 75eb3830d075ba2e16bad7826cdae12a5aff6ccfff41dfc272a7eac8c7421eb9
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Device::CreateComputeShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateComputeShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceStub::CreateComputeShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppComputeShader);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
