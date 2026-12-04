// OpenDX DRI stub generator SHA-256: 2a20a63b13a38783a729bbe661604fd7f5916a82339b7175f66db66794a72da4
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
