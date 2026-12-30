// OpenDX DRI stub generator SHA-256: 31843ad74173f313ba117870ef92676012bf25956e8404d0303d8bcfa72d0d84
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12CommandQueue::Release. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandQueue_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
