// OpenDX DRI stub generator SHA-256: a0df6309e09531d2f5a674e11ff5a8f46402d2876b7f20760c8fc78c7ad063af
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::CreateRenderTargetView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateRenderTargetView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_RENDER_TARGET_VIEW_DESC * pDesc, ID3D11RenderTargetView ** ppRTView) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::CreateRenderTargetView(receiver, pResource, pDesc, ppRTView);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
