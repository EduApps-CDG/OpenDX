// OpenDX DRI stub generator SHA-256: 8a626b2b0e19e22ff078a65d26bb705388831fb1dfbb008813e08523533fd04a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DepthStencilView::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::GetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DepthStencilViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
