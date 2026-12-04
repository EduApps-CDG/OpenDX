// OpenDX DRI stub generator SHA-256: 9f9d3a188a877025dff41dea321ba8b9a152d94d02dc478aae98e74c8d75c84a
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
