// OpenDX DRI stub generator SHA-256: 51c9ac612adc46c09b57c81a1114561b4402a4d44b300648f81d182f5cf4c808
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::VSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::VSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
