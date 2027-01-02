// OpenDX DRI stub generator SHA-256: 15e21c27b88ca21027ad532d445a40c0553912a61175b5e6cf380c2109ed30c6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11RenderTargetView::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::GetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11RenderTargetViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
