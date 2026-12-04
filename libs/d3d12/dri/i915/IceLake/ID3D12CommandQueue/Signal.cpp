// OpenDX DRI stub generator SHA-256: bfd9e6b0eb2ca05b99587d47513ce6fc5b38ab6478a8e1dfb6c6855b9d2ba42c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12CommandQueue::Signal to the previous GPU generation. */
HRESULT ID3D12CommandQueueStub::Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12CommandQueueStub::Signal(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IceLake
