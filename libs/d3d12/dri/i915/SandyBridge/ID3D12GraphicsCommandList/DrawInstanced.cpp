// OpenDX DRI stub generator SHA-256: 0160d24c1c7f729194c652b61a307319661b31c35eeb4d985738dea28a774392
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::DrawInstanced. */
void ID3D12GraphicsCommandListStub::DrawInstanced(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_DrawInstanced(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
