// OpenDX DRI stub generator SHA-256: 4f1f62be7fe1abd68c3131e35565930afbd6898cc64bb528b493b641f04b05b7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::GetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpg
