// OpenDX DRI stub generator SHA-256: 6e37fe883fd0bc4109db87f6dd42645e8945c8c3d5038ad829ead65270709111
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11View::GetResource to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11ViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::IceLake
