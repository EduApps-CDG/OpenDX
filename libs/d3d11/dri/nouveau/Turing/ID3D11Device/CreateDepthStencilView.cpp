// OpenDX DRI stub generator SHA-256: aae6fc61d9b711c0534bdc50933a70cb729f65e2243ee26ff3146d68199ddd87
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::CreateDepthStencilView. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateDepthStencilView(receiver, pResource, pDesc, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::nouveau::Turing
