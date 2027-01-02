// OpenDX DRI stub generator SHA-256: 239a67315eaa27e62d75342fd3a33de9f28fe8a33589ee8d4b182ad9b93c092c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
