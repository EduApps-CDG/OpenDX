// OpenDX DRI stub generator SHA-256: 5a0691b3bdc481031992550ad6660aaaa5e194a18edd4ec239f55611cc2f4705
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Texture2D::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11Texture2DStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
