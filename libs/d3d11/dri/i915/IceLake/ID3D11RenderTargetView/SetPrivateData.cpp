// OpenDX DRI stub generator SHA-256: 01d3414890cc94e58f6743d89d0bcd8317268e7a1bf19af5acbf0aeccc98a1fb
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11RenderTargetView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::SetPrivateData(::ID3D11RenderTargetView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11RenderTargetViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::IceLake
