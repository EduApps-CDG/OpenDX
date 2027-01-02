// OpenDX DRI stub generator SHA-256: 04b563ae09ddad3ce668e897ce89b5013aad21611abf1af9152b1a083d7c4492
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Buffer::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::SetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11BufferStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
