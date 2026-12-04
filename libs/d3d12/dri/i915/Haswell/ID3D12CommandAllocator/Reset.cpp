// OpenDX DRI stub generator SHA-256: 04c1fc59ced104596044be0c27385128d91b72e661327b73e049e58866d9944a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
