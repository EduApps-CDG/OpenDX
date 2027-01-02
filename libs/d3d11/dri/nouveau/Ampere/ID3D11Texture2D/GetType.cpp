// OpenDX DRI stub generator SHA-256: 39aaecdb0fad04f6a49da0ee9a5fc126c883b9632c08b69e3484ecda314570e5
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Texture2D::GetType to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11Texture2DStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
