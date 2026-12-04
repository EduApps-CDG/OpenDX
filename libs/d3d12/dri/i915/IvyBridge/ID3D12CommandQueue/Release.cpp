// OpenDX DRI stub generator SHA-256: bb3038789cc25d9b51f72d66fb6402af8d5958eb9d2115b7c2e723f3eb61dacb
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
