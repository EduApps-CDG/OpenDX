// OpenDX DRI stub generator SHA-256: 5ac2db84be2a2775a486f96dab694402e34064e85733bd10dfd03cb1431f2170
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceChild::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceChildStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpg
