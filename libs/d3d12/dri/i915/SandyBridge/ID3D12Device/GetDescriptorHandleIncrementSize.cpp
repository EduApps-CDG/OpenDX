#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12Device::GetDescriptorHandleIncrementSize through the shared native operation. */
unsigned int ID3D12DeviceStub::GetDescriptorHandleIncrementSize(::odx::dri::NativeCall<unsigned int> native, D3D12_DESCRIPTOR_HEAP_TYPE stubArg0) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12Device::GetDescriptorHandleIncrementSize not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d12::i915::SandyBridge
