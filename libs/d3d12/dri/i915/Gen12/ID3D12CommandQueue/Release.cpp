// OpenDX DRI stub generator SHA-256: 1d93fe9cc4a3b2612a1a23c695faab9056c7eade70b1c544b6413ba6c670137e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
