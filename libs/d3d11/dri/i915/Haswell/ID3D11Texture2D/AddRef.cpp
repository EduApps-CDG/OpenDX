// OpenDX DRI stub generator SHA-256: 38fcf7d5e810fd02d7584655cab378742a21329765f5954b35ef104de829e9dc
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Haswell
