// OpenDX DRI stub generator SHA-256: 497bb59fb414337ec5a452c4a35d693acf4314d8595ddbb50d24adfe767a13c4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11RasterizerState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::GetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11RasterizerStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3
