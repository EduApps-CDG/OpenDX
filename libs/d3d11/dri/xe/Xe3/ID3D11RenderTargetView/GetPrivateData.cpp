// OpenDX DRI stub generator SHA-256: 738d94dd9fb6567af3ff2eb5fb8fa7bff8c76ec63ea3e095a8cd9b83fc9894d0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11RenderTargetView::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::GetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11RenderTargetViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3
