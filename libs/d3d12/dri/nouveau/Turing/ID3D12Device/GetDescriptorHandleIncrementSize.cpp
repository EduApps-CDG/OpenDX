// OpenDX DRI stub generator SHA-256: 2c6ee91897712a8cfaaa36f575368125b0ba935bd3e7b7e9b6a19c42376f2b15
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Device::GetDescriptorHandleIncrementSize. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::ID3D12Device& receiver, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_GetDescriptorHandleIncrementSize(receiver, stubArg0);
}

} // namespace odx::dri::d3d12::nouveau::Turing
