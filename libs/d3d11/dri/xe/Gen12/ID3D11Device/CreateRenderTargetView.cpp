// OpenDX DRI stub generator SHA-256: 6a7df4d5b438f7209df41bc8eb203df2eef023e18c6aa214f3761f374686d5d4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Device::CreateRenderTargetView. */
HRESULT WINAPI ID3D11DeviceStub::CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateRenderTargetView(receiver, pResource, pDesc, ppRTView);
}

} // namespace odx::dri::d3d11::xe::Gen12
