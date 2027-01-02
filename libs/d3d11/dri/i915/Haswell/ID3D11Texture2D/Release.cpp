// OpenDX DRI stub generator SHA-256: 398e7b8244d81e17b95d273ce238a6fdabc986a715debeefed0cd5e23eda1d8d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
