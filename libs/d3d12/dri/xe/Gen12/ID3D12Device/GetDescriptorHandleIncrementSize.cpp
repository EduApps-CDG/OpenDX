// OpenDX DRI stub generator SHA-256: b82d7d5d5c6a314ba7db3b080338c52a6b6a44dcf7c29d5a1ec8b5b2bfd46131
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Device::GetDescriptorHandleIncrementSize. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_GetDescriptorHandleIncrementSize(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::xe::Gen12
