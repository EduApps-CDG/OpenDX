// OpenDX DRI stub generator SHA-256: 38d0293c613452bd3efdba5839e3168bc864a04f4608cc3e83a6e3f97bd0a8aa
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::IASetVertexBuffers. */
void ID3D12GraphicsCommandListStub::IASetVertexBuffers(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_IASetVertexBuffers(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
