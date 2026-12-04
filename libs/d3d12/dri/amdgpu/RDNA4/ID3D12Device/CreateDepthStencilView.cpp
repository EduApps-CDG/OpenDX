// OpenDX DRI stub generator SHA-256: 63fadcfced9e1ae9381d9e016fca948249276a52051988f8122f5be4298b120e
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Device::CreateDepthStencilView to the previous GPU generation. */
void ID3D12DeviceStub::CreateDepthStencilView(::ID3D12Device& receiver, ID3D12Resource * stubArg0, const D3D12_DEPTH_STENCIL_VIEW_DESC * stubArg1, D3D12_CPU_DESCRIPTOR_HANDLE stubArg2) { //@stub
    ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DeviceStub::CreateDepthStencilView(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
