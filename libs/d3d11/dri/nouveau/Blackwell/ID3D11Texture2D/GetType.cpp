// OpenDX DRI stub generator SHA-256: 03a291547c595161b746e90b72a00af7453b076911b55613888bee11c34b3c53
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Texture2D::GetType to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11Texture2DStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
