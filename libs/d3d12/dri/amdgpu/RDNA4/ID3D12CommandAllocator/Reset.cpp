// OpenDX DRI stub generator SHA-256: 484bc9be4e23a2c44a902d57ee8284bdb7242a03b603d9b09f9589ff4cfcb9a7
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
