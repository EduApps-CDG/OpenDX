// OpenDX DRI stub generator SHA-256: f12ccf70c643b39327a92129bf94f45104d2cb0a25971ba173279e22fe99d678
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
