// OpenDX DRI stub generator SHA-256: fea1323d03ce76420b43f3f1684b642e06fe98beb7ed4298084935613922bfa9
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
