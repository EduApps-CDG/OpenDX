// OpenDX DRI stub generator SHA-256: 32596b61ef68f93053deab4763c96274abdc80280464750cb4e2fd9283d97c1d
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
