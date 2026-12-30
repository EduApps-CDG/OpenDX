// OpenDX DRI stub generator SHA-256: 82584beffe009053a5f80783aecaa8e3f8b9bb93a9f999e60c79d60fd3b0dfdc
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12CommandAllocator::Reset. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_Reset(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
