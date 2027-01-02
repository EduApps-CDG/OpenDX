// OpenDX DRI stub generator SHA-256: b848ad1a6cf0c604f4df9b2593ae4b14de5fd6a46dddaf76dfcf230afb7dcfd4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::CreateRenderTargetView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::CreateRenderTargetView(receiver, pResource, pDesc, ppRTView);
}

} // namespace odx::dri::d3d11::xe::Xe3p
