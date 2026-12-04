// OpenDX DRI stub generator SHA-256: bc8d8ac901e6ef3c9e8643dd90bb7e7c31a406ed1ac2c00a22eb1a008f17e7bf
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Fence::GetCompletedValue to the previous GPU generation. */
UINT64 ID3D12FenceStub::GetCompletedValue(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12FenceStub::GetCompletedValue(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
