// OpenDX DRI stub generator SHA-256: 5315f71109b44e735993866f2027970d048fdd5753bc6dc19c6740e325d99e3d
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
