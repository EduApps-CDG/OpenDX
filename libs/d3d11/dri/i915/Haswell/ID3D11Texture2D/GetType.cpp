// OpenDX DRI stub generator SHA-256: 8c75a138b0c24d13f726619959bc2216905cc93ba51a8d01baa9d944d369ecd5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Texture2D::GetType to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11Texture2DStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::i915::Haswell
