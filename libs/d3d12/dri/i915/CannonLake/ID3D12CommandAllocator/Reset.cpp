// OpenDX DRI stub generator SHA-256: c9a5bd57c4ec9777d7fa59dcfe771db9d6aa47e15cfd233c400d9bd259631f26
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
