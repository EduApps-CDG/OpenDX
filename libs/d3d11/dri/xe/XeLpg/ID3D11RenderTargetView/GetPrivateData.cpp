// OpenDX DRI stub generator SHA-256: 3e7d4bcab10eff22a3857743d2ef2c890dc706283417aa17067589b9c1a442e7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11RenderTargetView::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::GetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11RenderTargetViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
