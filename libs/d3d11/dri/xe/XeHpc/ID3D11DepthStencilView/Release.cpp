// OpenDX DRI stub generator SHA-256: bd12f50a6a469d435317fa122fce26afc64274aaeb190869afd69bce5df7205b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
