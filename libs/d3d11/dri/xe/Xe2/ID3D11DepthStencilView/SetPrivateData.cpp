// OpenDX DRI stub generator SHA-256: 30cbc079dc56f9d98821cd2f97f669ca9f7f5d4b120a82fb71fbd2b4a7c7c0fd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DepthStencilView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::SetPrivateData(::ID3D11DepthStencilView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DepthStencilViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe2
