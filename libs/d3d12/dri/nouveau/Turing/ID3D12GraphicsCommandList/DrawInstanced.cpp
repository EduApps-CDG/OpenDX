// OpenDX DRI stub generator SHA-256: e9348dd145251274f3a6ef13650e04da6e1fd42d5d4a0a178f6971a595da2120
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::DrawInstanced. */
void ID3D12GraphicsCommandListStub::DrawInstanced(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_DrawInstanced(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::nouveau::Turing
