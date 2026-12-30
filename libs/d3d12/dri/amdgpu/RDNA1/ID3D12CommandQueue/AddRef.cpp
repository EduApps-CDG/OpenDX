// OpenDX DRI stub generator SHA-256: f80c7746d578ffee3a0271637b6b7dc20f1230ec91fc0a41ed33694d918394b9
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12CommandQueueStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
