// OpenDX DRI stub generator SHA-256: 08218c49ab10c8e12d1697ea00eece31c31a5e16cb954e0d78df953a51b45899
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
