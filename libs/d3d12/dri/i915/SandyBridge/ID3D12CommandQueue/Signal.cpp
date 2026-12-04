// OpenDX DRI stub generator SHA-256: 46f1b456f55c8c3576c61596b5491918aab8f9344dfab6a3373700e1366bc5f5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12CommandQueue::Signal. */
HRESULT ID3D12CommandQueueStub::Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_Signal(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
