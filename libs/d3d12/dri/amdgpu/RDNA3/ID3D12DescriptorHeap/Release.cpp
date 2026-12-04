// OpenDX DRI stub generator SHA-256: d89a8deb0fc8d97e42107580dd224b22f40963ddafa41f0ab4008cdc5e161f64
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
