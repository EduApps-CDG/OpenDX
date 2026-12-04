// OpenDX DRI stub generator SHA-256: 31d55d0cdb206eb15470526604efbe620e01a1ebd0a82f404c90a53815ca0416
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Device::GetDescriptorHandleIncrementSize. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_GetDescriptorHandleIncrementSize(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
