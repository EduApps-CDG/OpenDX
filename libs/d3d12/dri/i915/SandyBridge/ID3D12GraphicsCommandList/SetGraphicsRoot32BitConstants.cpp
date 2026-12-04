// OpenDX DRI stub generator SHA-256: 29f0efe6c1e76059c79794ff19ce7b74dc4072e66180802e22673e1af2c39073
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::SetGraphicsRoot32BitConstants. */
void ID3D12GraphicsCommandListStub::SetGraphicsRoot32BitConstants(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const void * stubArg2, unsigned int stubArg3) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_SetGraphicsRoot32BitConstants(receiver, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
