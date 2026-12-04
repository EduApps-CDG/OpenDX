// OpenDX DRI stub generator SHA-256: 9c5ec7d1cfb104a63cf15fc8ec26c45f3b5ec9418b1ad57147b5bb7aa50facaa
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
