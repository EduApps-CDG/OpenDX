// OpenDX DRI stub generator SHA-256: da47bf9a237c16b591f7afa8365143ba8aefc90dd8c849518b2c27ccf5dc9f62
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
