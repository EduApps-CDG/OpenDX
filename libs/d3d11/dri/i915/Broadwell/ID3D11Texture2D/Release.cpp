// OpenDX DRI stub generator SHA-256: 8b48aa26a06940fa3b5063b7027f0e027d9c666f7a7da9b73d15d29945391b9d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
