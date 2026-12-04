// OpenDX DRI stub generator SHA-256: 70934110e3148aff0193f215fa1cf95be11e69c7a3c89109fc878e422304f1f4
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
