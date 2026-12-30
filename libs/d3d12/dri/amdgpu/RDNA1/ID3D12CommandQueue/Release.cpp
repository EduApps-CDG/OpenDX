// OpenDX DRI stub generator SHA-256: 08337ec67dea433eb6e31756648740e3126fd2e5865e565ed7946dcaeb93d665
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
