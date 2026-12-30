// OpenDX DRI stub generator SHA-256: 4f8823dd9bdabaa9a70b0672b7218e4bcfa006a28971b928ab99f2b3ba263126
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Close. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Close(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
