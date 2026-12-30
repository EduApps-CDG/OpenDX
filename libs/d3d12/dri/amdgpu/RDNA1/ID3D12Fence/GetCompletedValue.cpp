// OpenDX DRI stub generator SHA-256: e3f27229779db04627c30f38b99afd1fbd78e56d200effcc919f7611d8109f21
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
