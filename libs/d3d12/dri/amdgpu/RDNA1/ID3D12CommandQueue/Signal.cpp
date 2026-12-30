// OpenDX DRI stub generator SHA-256: bcbb6c23a59185f11b6e0b837cabbcf9797daeb2ec70be901aad8c7f671c9713
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12CommandQueue::Signal to the previous GPU generation. */
HRESULT ID3D12CommandQueueStub::Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12CommandQueueStub::Signal(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
