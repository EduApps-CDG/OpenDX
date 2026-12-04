// OpenDX DRI stub generator SHA-256: 358ac01dd45091664ea7aa6bec2bd0b1b6e9a488bfbee6d136e2c2d3c6ef591f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12DescriptorHeap::GetCPUDescriptorHandleForHeapStart to the previous GPU generation. */
D3D12_CPU_DESCRIPTOR_HANDLE ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(::odx::dri::NativeCall<D3D12_CPU_DESCRIPTOR_HANDLE> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DescriptorHeapStub::GetCPUDescriptorHandleForHeapStart(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
