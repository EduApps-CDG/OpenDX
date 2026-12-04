#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12CommandAllocator::Release through the shared native operation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12CommandAllocator::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d12::i915::SandyBridge
