// OpenDX DRI stub generator SHA-256: 46d28bc38f74301f04062f5c654866ffc40f1f8a94250a2f1b785423f080afd4
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
