// OpenDX DRI stub generator SHA-256: 9f7f11bb3b0ff3c98930c27c1ef000ecc47612696868dcf7c116b6f8c698df40
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
