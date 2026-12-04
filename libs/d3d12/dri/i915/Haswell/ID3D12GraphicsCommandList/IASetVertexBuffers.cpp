// OpenDX DRI stub generator SHA-256: 52ef0f044574a6856f19bf328caf2eb00cd50fa3c39a4f30f1ccb4eaef6caae1
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12GraphicsCommandList::IASetVertexBuffers to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetVertexBuffers(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) { //@stub
    ::odx::dri::d3d12::i915::IvyBridge::ID3D12GraphicsCommandListStub::IASetVertexBuffers(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Haswell
