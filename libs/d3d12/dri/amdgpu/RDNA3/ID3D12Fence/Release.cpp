// OpenDX DRI stub generator SHA-256: 4aeb2abf7aa7a0a3c2d16bda843d7343453a8df9ac5e0b30960573e6fd58cd0d
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
