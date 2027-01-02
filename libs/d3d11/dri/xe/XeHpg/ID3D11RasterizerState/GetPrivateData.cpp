// OpenDX DRI stub generator SHA-256: 0f5552b107aee99a804b9915fb11b35d03809c1cdf77bc574c86791637a39fe0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11RasterizerState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::GetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11RasterizerStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpg
