// OpenDX DRI stub generator SHA-256: 0d10abdbbae33fb7bcfb0c463640398a733628dcc6b2131add0824f58270c85c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Fence::GetCompletedValue. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
