// OpenDX DRI stub generator SHA-256: d855e84509527ccc5648087a21ec61970c932c5792cc5f87b53d5013de5ee4e8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateDataInterface(::ID3D11Device& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
