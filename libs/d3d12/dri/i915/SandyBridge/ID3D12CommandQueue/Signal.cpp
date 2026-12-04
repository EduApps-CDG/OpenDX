#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d12::i915::SandyBridge {

/** Implements ID3D12CommandQueue::Signal through the shared native operation. */
HRESULT ID3D12CommandQueueStub::Signal(::odx::dri::NativeCall<HRESULT> native, ID3D12Fence * stubArg0, UINT64 stubArg1) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method ID3D12CommandQueue::Signal not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d12::i915::SandyBridge
