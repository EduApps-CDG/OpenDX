// OpenDX DRI stub generator SHA-256: c5c4fef7989ceefa1da21736f311ab527adbcda283fff66c066535b0ae0a2758
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
