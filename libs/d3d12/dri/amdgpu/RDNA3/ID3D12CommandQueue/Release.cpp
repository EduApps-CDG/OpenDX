// OpenDX DRI stub generator SHA-256: 18bb56ffd87b72511a1f6c16ba5caa920608c1a98075cf82c8cd3f441a079ba8
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
