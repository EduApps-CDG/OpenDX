// OpenDX DRI stub generator SHA-256: a147f85c89dce46f9ee76599062387a62cd828c3d2c2e944fd88250df0427096
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
