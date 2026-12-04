// OpenDX DRI stub generator SHA-256: 1fc34781162a732426b1329ec2575e7ee1743455110e948f79244aace372c9f0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12CommandQueue::Signal. */
HRESULT ID3D12CommandQueueStub::Signal(::ID3D12CommandQueue& receiver, ID3D12Fence * stubArg0, UINT64 stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_Signal(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
