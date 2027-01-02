// OpenDX DRI stub generator SHA-256: c5ab8fa2937c69a60a1979ff1b94c420912b78dbdd46f8254f85af79de7dd624
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DepthStencilView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::SetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DepthStencilViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
