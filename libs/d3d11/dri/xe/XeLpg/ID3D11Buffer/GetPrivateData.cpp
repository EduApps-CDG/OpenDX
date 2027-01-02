// OpenDX DRI stub generator SHA-256: 26ca69bd2708640bab6dec1cdf37d5016114a6145fa3f5ef94dbce5063459acf
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Buffer::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::GetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11BufferStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
