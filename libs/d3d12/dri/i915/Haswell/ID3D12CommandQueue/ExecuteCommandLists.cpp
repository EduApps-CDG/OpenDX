// OpenDX DRI stub generator SHA-256: f5c4fd6be25bd59cde310bc824f4f2603b2423739f975aaf38626a41b89debf6
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandQueue::ExecuteCommandLists to the previous GPU generation. */
void ID3D12CommandQueueStub::ExecuteCommandLists(::ID3D12CommandQueue& receiver, unsigned int stubArg0, ID3D12CommandList *const * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandQueueStub::ExecuteCommandLists(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Haswell
