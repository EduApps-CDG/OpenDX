// OpenDX DRI stub generator SHA-256: bc4996ce0d5c9be7bf5d0d44f62583908941a62a7d09105b3c65ac356d9a7f27
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Fence::GetCompletedValue. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
