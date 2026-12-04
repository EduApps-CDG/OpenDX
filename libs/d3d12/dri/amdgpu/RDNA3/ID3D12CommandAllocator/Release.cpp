// OpenDX DRI stub generator SHA-256: ba081644ece2caaef99e15acef1f98aeb9cb8c9a060f4df1f2b5a2b0c63eecbe
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
