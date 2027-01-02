// OpenDX DRI stub generator SHA-256: 218b4796c061c2b3e8413cc03f97e08e603c5f930b818f8575e4ccb6be45a2a1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11RenderTargetView::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::GetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11RenderTargetViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p
