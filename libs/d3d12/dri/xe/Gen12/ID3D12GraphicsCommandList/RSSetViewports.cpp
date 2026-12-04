// OpenDX DRI stub generator SHA-256: 2bcf9ed4490e3d5a19127c2d785d1417cddf29602afa7454b6f6f6d05a61e3a3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::RSSetViewports. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::ID3D12GraphicsCommandList& receiver, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_RSSetViewports(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Gen12
