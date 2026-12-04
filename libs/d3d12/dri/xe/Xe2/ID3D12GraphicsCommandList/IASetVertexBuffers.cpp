// OpenDX DRI stub generator SHA-256: 45d65bda3ff90f26247a6fc2acecfa636ee8669ba169e31ae13aae4adf1d9a97
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12GraphicsCommandList::IASetVertexBuffers to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetVertexBuffers(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) { //@stub
    ::odx::dri::d3d12::xe::XeLpg::ID3D12GraphicsCommandListStub::IASetVertexBuffers(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Xe2
