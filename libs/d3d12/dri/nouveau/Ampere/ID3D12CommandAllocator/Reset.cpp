// OpenDX DRI stub generator SHA-256: 95bcdd61e9b113555d5153b4232cbd5bc786c93074ffd997bc0cfe52e1d96ed2
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
