// OpenDX DRI stub generator SHA-256: 2f1a75195516647701d696d8cf08fef316e849418ef0a49c0e3ee35c06a034c4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Fence::GetCompletedValue. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
