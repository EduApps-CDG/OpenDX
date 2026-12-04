// OpenDX DRI stub generator SHA-256: 20a716b4c54c33ba2bb6803e20307778236b3bd0bd46fd1292f9213a6f8ea0f2
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12GraphicsCommandList::OMSetRenderTargets to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::OMSetRenderTargets(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg1, bool stubArg2, const D3D12_CPU_DESCRIPTOR_HANDLE * stubArg3) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12GraphicsCommandListStub::OMSetRenderTargets(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
