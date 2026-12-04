// OpenDX DRI stub generator SHA-256: 5f1f64faf2e0f717a0c0fd6788f736c673ec5b3921bddce553ca8418582f833d
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
