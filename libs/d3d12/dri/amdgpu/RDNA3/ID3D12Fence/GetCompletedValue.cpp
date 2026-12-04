// OpenDX DRI stub generator SHA-256: 1501a44c398d2391e73683387a208e4b35cefdd537cbc006188a7052604ffdc8
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::odx::dri::NativeCall<UINT64> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12FenceStub::GetCompletedValue(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
