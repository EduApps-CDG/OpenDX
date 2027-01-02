// OpenDX DRI stub generator SHA-256: dc6fd62f4ee71d5608036283c4bccb8b9cc3fe0276c8662cc2039f57aadc2fd8
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11View::GetResource to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11ViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::Haswell
