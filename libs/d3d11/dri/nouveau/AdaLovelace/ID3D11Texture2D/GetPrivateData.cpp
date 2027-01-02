// OpenDX DRI stub generator SHA-256: b1e3821a416b9e2f12ca65886378754b8aaf4bbb473cba1a83c8aa3503e715e9
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Texture2D::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::GetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11Texture2DStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
