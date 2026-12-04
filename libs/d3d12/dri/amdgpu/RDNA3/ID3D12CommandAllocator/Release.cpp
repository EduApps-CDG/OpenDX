// OpenDX DRI stub generator SHA-256: d1901d709f747d43c545fa8237e48e852ab88436eb422432068e9c5da814c02e
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
