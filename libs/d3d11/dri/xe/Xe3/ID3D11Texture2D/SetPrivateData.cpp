// OpenDX DRI stub generator SHA-256: f4dd8e99776b227e91fa4e412e1872a9b19810eff2c58bb56d648a3858800add
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Texture2D::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11Texture2DStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3
