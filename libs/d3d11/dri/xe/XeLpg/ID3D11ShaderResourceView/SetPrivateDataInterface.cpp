// OpenDX DRI stub generator SHA-256: ebc715508b168a528b1db013fd20f3d6c20ebdd6c2a3d23def17182be768d58f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11ShaderResourceView::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::SetPrivateDataInterface(::ID3D11ShaderResourceView& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11ShaderResourceViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
