// OpenDX DRI stub generator SHA-256: 31effcb4567d5522ec5c07b8e6598ac88410af0e63963971e6b562868d1f5dcc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
