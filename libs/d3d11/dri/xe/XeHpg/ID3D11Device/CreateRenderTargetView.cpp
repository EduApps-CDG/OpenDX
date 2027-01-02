// OpenDX DRI stub generator SHA-256: f85f2abdbd773461ec5b52376625dc88bfbd35c49bce5560398893eda0899c59
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::CreateRenderTargetView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::CreateRenderTargetView(receiver, pResource, pDesc, ppRTView);
}

} // namespace odx::dri::d3d11::xe::XeHpg
