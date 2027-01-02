// OpenDX DRI stub generator SHA-256: ce913797df7f5a9b6222da6f90c35ebb1772a667ac02108cc3825952e0efb883
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::GetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe2
