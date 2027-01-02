// OpenDX DRI stub generator SHA-256: a5fe76caebabf6ffa9327b95f41fedb29d5983db6cb28528cdf68d9d972522a2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Device::CreateDepthStencilView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceStub::CreateDepthStencilView(receiver, pResource, pDesc, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::xe::XeHpc
