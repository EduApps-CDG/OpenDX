// OpenDX DRI stub generator SHA-256: a403351147c392a2ced2a0e2280d64fc919113877f284f3232505c2acf4360be
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
