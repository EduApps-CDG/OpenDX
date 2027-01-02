// OpenDX DRI stub generator SHA-256: 2877268250a2ed1a1459e57c11e9e0cb96e61f7c855caab896a210429bfeba26
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::GetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
