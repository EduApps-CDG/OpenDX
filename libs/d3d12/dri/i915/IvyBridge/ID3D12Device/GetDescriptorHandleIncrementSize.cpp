// OpenDX DRI stub generator SHA-256: b40ba969b4a7e008b52eef0a19f69692bf12950599ff6cdba462773663f32beb
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Device::GetDescriptorHandleIncrementSize to the previous GPU generation. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::odx::dri::NativeCall<unsigned int> native, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DeviceStub::GetDescriptorHandleIncrementSize(native, stubArg0);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
