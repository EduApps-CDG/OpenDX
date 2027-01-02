// OpenDX DRI stub generator SHA-256: be6c1830d97f39218d9656f407dc05b18849d6ac1afbd60a1e8cf0bbf8d1cab2
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
