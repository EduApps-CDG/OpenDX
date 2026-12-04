// OpenDX DRI stub generator SHA-256: e2ea73b20811fd32b23a95b9e1ac0f6b9a534a9a1d7f368956d05cb615048ad4
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
