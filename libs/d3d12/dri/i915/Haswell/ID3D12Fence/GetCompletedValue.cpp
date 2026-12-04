// OpenDX DRI stub generator SHA-256: 81d1b47ca64046bd409b9e88ec601a30bd91092c0a2ff3362f09a88f0558835d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
