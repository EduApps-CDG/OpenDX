// OpenDX DRI stub generator SHA-256: 72dca358ff6e39db158e33803b20cc9caa5d0a4861d0bbaac5052dbf2441c019
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11View::GetResource to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11ViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::Gen12
