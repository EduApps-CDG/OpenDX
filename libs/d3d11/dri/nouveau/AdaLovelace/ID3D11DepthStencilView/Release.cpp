// OpenDX DRI stub generator SHA-256: f811fa1bde3fd9e6db0772ff4cf8906478b9ee83e1684a19391fa146c390bec8
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
