// OpenDX DRI stub generator SHA-256: e734a619ada0e856d7e5abd28306242c3af3832eec04653c766a2e6d1098751c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11SamplerState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::GetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11SamplerStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
