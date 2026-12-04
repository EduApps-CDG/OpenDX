// OpenDX DRI stub generator SHA-256: 27ab5b21059e7a00914d00c2752e34bbc919c7bba912ec4c1763a58e7809768d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
