// OpenDX DRI stub generator SHA-256: 30b913b5177809973476acd180ee67ff5c0074210bcd17c16d6bbc53e0cca607
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Texture2D::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::GetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11Texture2DStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
