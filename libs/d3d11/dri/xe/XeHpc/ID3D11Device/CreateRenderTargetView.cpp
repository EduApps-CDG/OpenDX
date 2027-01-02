// OpenDX DRI stub generator SHA-256: 3c67fbdf134b8c7045078da6fcf287f80b49a7674056a3ba9ff4733bf3f25d03
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Device::CreateRenderTargetView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceStub::CreateRenderTargetView(receiver, pResource, pDesc, ppRTView);
}

} // namespace odx::dri::d3d11::xe::XeHpc
