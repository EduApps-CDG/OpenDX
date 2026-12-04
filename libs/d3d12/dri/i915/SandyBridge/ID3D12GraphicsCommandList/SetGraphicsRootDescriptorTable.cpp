#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable through the shared native operation. */
void ID3D12GraphicsCommandListStub::SetGraphicsRootDescriptorTable(::odx::dri::NativeCall<void> native, unsigned int stubArg0, D3D12_GPU_DESCRIPTOR_HANDLE stubArg1) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12GraphicsCommandList::SetGraphicsRootDescriptorTable not implemented\n", stderr);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
