// OpenDX DRI stub generator SHA-256: 8230b253bcb6a0de2b51cf81a54741a462d1018c3d4a0852dad8200ff364eedd
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
