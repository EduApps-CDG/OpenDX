// OpenDX DRI stub generator SHA-256: c7967e77eb0e2f75b88f1f624b198a1c3bc87d6e680a4c44c1a70d6816c30d9c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Texture2D::GetType to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11Texture2DStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::xe::Xe3p
