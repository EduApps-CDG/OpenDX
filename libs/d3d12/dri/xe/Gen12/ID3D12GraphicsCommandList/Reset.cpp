// OpenDX DRI stub generator SHA-256: 4398d37fb6735a88710ddaa6b90be9668733342b17497ca8a07862318bc7856d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Reset. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Reset(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Gen12
