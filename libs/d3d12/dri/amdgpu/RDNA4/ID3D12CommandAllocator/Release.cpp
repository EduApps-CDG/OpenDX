// OpenDX DRI stub generator SHA-256: 373a8a55514b528b5f207c795c98be1a07885448e1074b2b259d6f38cdfbd8e1
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandAllocatorStub::Release(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
