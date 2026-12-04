// OpenDX DRI stub generator SHA-256: 4b10310ebfa0be03882a13e5339bc59b7872d5779a1dc61adea7bba1d5249408
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
