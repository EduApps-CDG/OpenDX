// OpenDX DRI stub generator SHA-256: f89550672de7415e9f3c2dc633326e38df344f4881784b7b2ee7f50197d0c679
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11RasterizerState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::GetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11RasterizerStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
