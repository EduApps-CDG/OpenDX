// OpenDX DRI stub generator SHA-256: e5f8c534fff8f94ecfde362e6e0f53f4da4138fb4ac8d1dd058ce4c7121945db
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::IASetVertexBuffers to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetVertexBuffers(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) { //@stub
    ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::IASetVertexBuffers(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::IceLake
