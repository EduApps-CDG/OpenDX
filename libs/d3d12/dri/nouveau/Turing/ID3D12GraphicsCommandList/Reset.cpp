// OpenDX DRI stub generator SHA-256: 360967e87119ff3f6b5ca8bb381bf48e397108eebfde1748548e18685fefc8fa
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Reset. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Reset(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Turing
