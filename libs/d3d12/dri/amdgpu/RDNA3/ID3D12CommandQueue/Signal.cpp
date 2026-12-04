// OpenDX DRI stub generator SHA-256: 226a4c08356e4c4a4f7d3e7d7ce0368247cf80e690c5f5bbbada5473561125a1
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandQueue::Signal to the previous GPU generation. */
HRESULT ID3D12CommandQueueStub::Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandQueueStub::Signal(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
