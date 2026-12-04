// OpenDX DRI stub generator SHA-256: 506249665f47db23b91ed6bb59caba331200a853b4753491716234fd099ef82a
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
