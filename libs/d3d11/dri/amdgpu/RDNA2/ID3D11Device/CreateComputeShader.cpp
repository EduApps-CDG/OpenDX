// OpenDX DRI stub generator SHA-256: 4a4d3ab2b7a9d5e508740982fb4fa62e1adc58410d5620d2257678328ac1193e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::CreateComputeShader to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateComputeShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11ComputeShader ** ppComputeShader) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::CreateComputeShader(receiver, pShaderBytecode, BytecodeLength, pClassLinkage, ppComputeShader);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
