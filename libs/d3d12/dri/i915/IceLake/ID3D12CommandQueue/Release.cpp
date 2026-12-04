// OpenDX DRI stub generator SHA-256: df81f946be25d356abce036a95e816b3dc9450084a0ef9023ec826184fedab26
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
