// OpenDX DRI stub generator SHA-256: 0b9303d1dc422e568eaf8ff31aea63117e36506fee720c326e0c2cf23cf0de65
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11RenderTargetView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::SetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11RenderTargetViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
