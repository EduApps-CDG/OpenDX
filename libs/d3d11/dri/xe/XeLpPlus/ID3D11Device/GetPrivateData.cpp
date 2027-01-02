// OpenDX DRI stub generator SHA-256: f7f8e980e83a30fa00abb962cadf5b545879768780bada10e66a701f65944367
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Device::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::GetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
