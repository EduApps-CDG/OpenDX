// OpenDX DRI stub generator SHA-256: b1ffb27548e23b6e17c0d8730c2de49524f859429e31e460858789e118984a8a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
