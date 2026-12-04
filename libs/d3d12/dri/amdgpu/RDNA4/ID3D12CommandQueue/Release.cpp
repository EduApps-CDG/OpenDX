// OpenDX DRI stub generator SHA-256: 0ab5830e7e5ffa5b0fa38972316c2403cc1ba5c0314d0b92f72e2f91f0a71328
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
