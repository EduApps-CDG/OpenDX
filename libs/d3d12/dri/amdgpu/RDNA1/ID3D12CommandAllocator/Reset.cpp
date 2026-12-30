// OpenDX DRI stub generator SHA-256: 06610e2d529b1cecf1455f07ef55d7cc3b999994bf13326de5218aeea2566342
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
