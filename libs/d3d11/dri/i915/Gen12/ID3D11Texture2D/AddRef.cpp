// OpenDX DRI stub generator SHA-256: 8d11d08258ae1482eb37fbd2855c49a2ac1782b2cb112e667342a671884db522
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
