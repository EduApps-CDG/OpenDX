// OpenDX DRI stub generator SHA-256: 1971857619ce2fe25f77ac63940a4e391a9ce77b60f84a726ade5f051a3b9b27
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Texture2D::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11Texture2DStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
