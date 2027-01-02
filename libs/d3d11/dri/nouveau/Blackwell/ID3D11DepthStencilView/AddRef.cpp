// OpenDX DRI stub generator SHA-256: 7fea8fd02b14c96177931c5aa4263401c5664c0ca9ca999696637494096841a8
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DepthStencilView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DepthStencilViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
