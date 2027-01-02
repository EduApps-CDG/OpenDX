// OpenDX DRI stub generator SHA-256: 77804c5db0b9bd7ad66fb6ca2a79b220bef19a4f7b11bbba8867dc903c390451
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::CSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::CSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
