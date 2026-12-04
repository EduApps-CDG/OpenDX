// OpenDX DRI stub generator SHA-256: 77b9176f28cc1bf8889bece1cd9b0d90371d5ae943724b56ad931832361479b1
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
