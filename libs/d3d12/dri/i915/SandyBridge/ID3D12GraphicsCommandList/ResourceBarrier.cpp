// OpenDX DRI stub generator SHA-256: 9da75f897f63bbc3f11275b2f693c6a45c1c379e0f41b863fa38a44a184358d4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::ResourceBarrier. */
void ID3D12GraphicsCommandListStub::ResourceBarrier(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RESOURCE_BARRIER * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_ResourceBarrier(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
