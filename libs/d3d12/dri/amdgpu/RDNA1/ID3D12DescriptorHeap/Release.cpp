// OpenDX DRI stub generator SHA-256: d70e63a7b7f6a3a1b2e28703bf3168440f6478df5789cee95384d59db8d25d0f
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
