// OpenDX DRI stub generator SHA-256: 6ea69a44136a94865b003e3137e6a22399c8e9b9728ef84f16e7ce34a75bde7e
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
