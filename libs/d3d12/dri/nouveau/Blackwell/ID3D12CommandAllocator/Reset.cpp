// OpenDX DRI stub generator SHA-256: acbf0d0da7326ec07c24865a63e6e2a7c0a4d276b9e0cc5cf0a73c66acfcf99a
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
