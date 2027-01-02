// OpenDX DRI stub generator SHA-256: 306e84738653050b20f7d5d7de52b0fcad3a9c3be8946a16d31d358981da6d72
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
