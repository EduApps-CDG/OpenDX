// OpenDX DRI stub generator SHA-256: 7c24ef7ecb5bd41a618b0ddb36f63fbd3eb566e38f774db76a4ecfdd47229ded
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
