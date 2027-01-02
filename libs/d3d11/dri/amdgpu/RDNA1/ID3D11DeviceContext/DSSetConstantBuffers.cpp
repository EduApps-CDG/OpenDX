// OpenDX DRI stub generator SHA-256: 4eff83db363d7779722f372e31212b0b9a43ac62feb97b454c18d5cbfcabc255
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::DSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::DSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
