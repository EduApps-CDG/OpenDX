// OpenDX DRI stub generator SHA-256: 30af7872350a57911ca6e0ff624634f4c26a403ceec2aa05982170274772a7fb
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11RenderTargetView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::SetPrivateDataInterface(::ID3D11RenderTargetView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11RenderTargetViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
