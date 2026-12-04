#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12CommandQueue::ExecuteCommandLists through the shared native operation. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::odx::dri::NativeCall<void> native, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12CommandQueue::ExecuteCommandLists not implemented\n", stderr);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
