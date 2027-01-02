// OpenDX DRI stub generator SHA-256: 82ee04eae596f0dc5f1c9d48e1521f9ba484956d5f9c523ba9dc06ffed27187a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Device::CreateDepthStencilView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceStub::CreateDepthStencilView(receiver, pResource, pDesc, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
