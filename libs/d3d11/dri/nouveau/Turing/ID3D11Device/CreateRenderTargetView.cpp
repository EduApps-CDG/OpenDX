// OpenDX DRI stub generator SHA-256: bf699fd58f3c9d600ac563c7eaf3ab9a6d3e28878aef4c64bd55929a38de9859
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::CreateRenderTargetView. */
HRESULT WINAPI ID3D11DeviceStub::CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateRenderTargetView(receiver, pResource, pDesc, ppRTView);
}

} // namespace odx::dri::d3d11::nouveau::Turing
