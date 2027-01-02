// OpenDX DRI stub generator SHA-256: 3be4e36eb2f735adeaa2a3343e5656d8089d679b88a576b7dc7d4a214a9e915d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11RenderTargetView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::QueryInterface(::ID3D11RenderTargetView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11RenderTargetViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::CannonLake
