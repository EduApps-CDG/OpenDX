// OpenDX DRI stub generator SHA-256: 62fee745fe35e1e3ec7667c515aa621fa7e7332dd282edf29d31fa677a745462
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11RenderTargetView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11RenderTargetViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::IceLake
