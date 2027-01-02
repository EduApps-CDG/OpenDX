// OpenDX DRI stub generator SHA-256: 9a11a5e637d8ff351cf71d8ddb9795c938609cbfc931a141098b83a2a75d3ac1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DepthStencilView::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::GetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DepthStencilViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
