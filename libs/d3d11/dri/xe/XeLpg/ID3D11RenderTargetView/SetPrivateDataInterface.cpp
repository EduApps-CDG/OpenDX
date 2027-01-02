// OpenDX DRI stub generator SHA-256: 24ec6a745d9530224819c904bf75c83c19f4ab8c4cfd1644d3785c3f8c9aac26
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11RenderTargetView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::SetPrivateDataInterface(::ID3D11RenderTargetView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11RenderTargetViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
