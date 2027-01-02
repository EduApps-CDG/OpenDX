// OpenDX DRI stub generator SHA-256: 6c77d5fb822fafaa0d949efeb3ec43194f2d109bf7f786ab7737dc1f58f6716a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11SamplerState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::GetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11SamplerStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p
