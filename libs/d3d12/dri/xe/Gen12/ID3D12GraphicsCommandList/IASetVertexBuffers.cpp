// OpenDX DRI stub generator SHA-256: 674bddb41043e851d064a96f518a071d1aa355a3524279c81c98374c2a6400c5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::IASetVertexBuffers. */
void ID3D12GraphicsCommandListStub::IASetVertexBuffers(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_IASetVertexBuffers(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Gen12
