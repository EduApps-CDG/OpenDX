// OpenDX DRI stub generator SHA-256: 0e61a4e10830bd2745b9854087f9b8af5d4d1bb4edec945a9c89381c63d97439
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DepthStencilView::GetResource to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DepthStencilViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::IceLake
