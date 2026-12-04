// OpenDX DRI stub generator SHA-256: d0904a7b67364e1a4596811193ba80c188b7a77aa1ee31aec5a167981ace1570
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12Fence::GetCompletedValue. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Fence_GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
