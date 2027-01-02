// OpenDX DRI stub generator SHA-256: 13791b86d831549bc778d39d0b2af45bd4724958a6e4956545e5230128ef13b3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DepthStencilView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::SetPrivateDataInterface(::ID3D11DepthStencilView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DepthStencilViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
