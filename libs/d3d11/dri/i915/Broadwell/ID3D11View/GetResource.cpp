// OpenDX DRI stub generator SHA-256: 598d16369ee9f26b89a1fc835dde8df2bf4f5cfeacb5305043badd5de48a42d7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11View::GetResource to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11ViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::Broadwell
