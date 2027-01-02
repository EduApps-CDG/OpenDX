// OpenDX DRI stub generator SHA-256: b5b730af15b1f8f76663b77935761b8c5d68d5df99836eb389b6b94b88652475
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11RenderTargetView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::SetPrivateDataInterface(::ID3D11RenderTargetView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11RenderTargetViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3
