// OpenDX DRI stub generator SHA-256: 64dbebd07667e744ae3ddd6ca63803e90bdda76f7406235729e81a8e24498839
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
