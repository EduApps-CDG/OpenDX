// OpenDX DRI stub generator SHA-256: 3c5c05d5227bfbc154eac4b67a5ef1e6cbedb572a089beee389a6f918acaf5e4
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11RenderTargetView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11RenderTargetViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
