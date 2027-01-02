// OpenDX DRI stub generator SHA-256: 5462cf2ad4532c0f040faafe15351cec9002e7fda7bd25a1427a152a96ad93da
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DepthStencilState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::GetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DepthStencilStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
