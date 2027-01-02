// OpenDX DRI stub generator SHA-256: 3afc78fb6c3d1f9cd4e1891930536fd304a301cd5e3f3dfd8d4b1afb69adaaa0
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11RenderTargetView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::SetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11RenderTargetViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
