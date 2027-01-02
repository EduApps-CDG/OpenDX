// OpenDX DRI stub generator SHA-256: 3cce78127cbd1f64ff9cf9b0351f6eef6fe17364e01035fc9393a179d76c5aa6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
