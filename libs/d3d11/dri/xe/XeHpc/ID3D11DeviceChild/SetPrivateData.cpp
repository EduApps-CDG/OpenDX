// OpenDX DRI stub generator SHA-256: 367abff594ae48b7ee11899b72ce27c313034c7ed3c26cc2c336997013ce7b71
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceChild::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceChildStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
