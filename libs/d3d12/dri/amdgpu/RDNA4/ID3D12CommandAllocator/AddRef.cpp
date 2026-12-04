// OpenDX DRI stub generator SHA-256: 93cf14aa343d84c562a9720f3425da56eab23587327d5b073154a76632765714
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandAllocatorStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
