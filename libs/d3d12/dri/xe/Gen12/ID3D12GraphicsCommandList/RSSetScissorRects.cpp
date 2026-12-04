// OpenDX DRI stub generator SHA-256: 137f54131b4bf238364daf66c5b71651730a60b4ce5194fe22a11c9a374904f3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::RSSetScissorRects. */
void ID3D12GraphicsCommandListStub::RSSetScissorRects(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_RECT * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_RSSetScissorRects(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Gen12
