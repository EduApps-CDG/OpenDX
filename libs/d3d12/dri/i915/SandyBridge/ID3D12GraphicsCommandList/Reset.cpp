// OpenDX DRI stub generator SHA-256: 126f842952f9295040eb59e34856e9f39e7543f981e4b366ad40fb072e07b871
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Reset. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Reset(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
