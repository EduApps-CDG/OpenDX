// OpenDX DRI stub generator SHA-256: c23a89f76cdcc675131adc059968cc893c061d3acb88fb970a361ae1a4b14f4b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::CSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::CSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
