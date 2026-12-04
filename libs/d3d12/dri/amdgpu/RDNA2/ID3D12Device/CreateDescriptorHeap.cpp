// OpenDX DRI stub generator SHA-256: 050b82a14f3ff891d3f162880dc05ec1ab07b7866d79972c723e7b473f17b6f9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Device::CreateDescriptorHeap. */
HRESULT ID3D12DeviceStub::CreateDescriptorHeap(::ID3D12Device& receiver, const D3D12_DESCRIPTOR_HEAP_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateDescriptorHeap(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
