// OpenDX DRI stub generator SHA-256: 3afdb448fadaab50e90f636ed38f88a6f54488e3baa5638a09d226757e93e506
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Reset. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Reset(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
