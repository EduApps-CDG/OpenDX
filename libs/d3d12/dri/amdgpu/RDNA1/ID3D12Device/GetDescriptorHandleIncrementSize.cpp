// OpenDX DRI stub generator SHA-256: 0730d9d73965970c674ace137804ea554e3cc99389b0a2d3ebf94e53e2504542
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12Device::GetDescriptorHandleIncrementSize to the previous GPU generation. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12DeviceStub::GetDescriptorHandleIncrementSize(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
