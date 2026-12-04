// OpenDX DRI stub generator SHA-256: 7ac7b5cb9513a212ac6059007762773410a12a66b2dea90bf078547caf6ac1a7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::ResourceBarrier. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_ResourceBarrier(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Gen12
