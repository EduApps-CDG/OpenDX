// OpenDX DRI stub generator SHA-256: a5feb68b4f8e98b887dc3a139da39ee70b53a823540894c605d39f7fbf391e46
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Device::GetDescriptorHandleIncrementSize. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_GetDescriptorHandleIncrementSize(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
