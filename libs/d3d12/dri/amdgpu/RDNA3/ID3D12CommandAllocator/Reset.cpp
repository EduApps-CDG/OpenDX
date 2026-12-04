// OpenDX DRI stub generator SHA-256: 0c56bf4e344e74a221230d26935aa10d62ec19ee813210a7efc782e45522a6ce
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
