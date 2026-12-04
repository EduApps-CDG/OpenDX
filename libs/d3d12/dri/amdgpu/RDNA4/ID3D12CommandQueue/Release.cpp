// OpenDX DRI stub generator SHA-256: 10bae279b4706f834e41af30a2e6ece7d12c26e781ed13f3288dbc4c256b0ecc
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
