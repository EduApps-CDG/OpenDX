// OpenDX DRI stub generator SHA-256: 007fbcdcf427faa7bec73b5cf439f9110f81cde6e3cecc0510ae609e820ff4bf
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
