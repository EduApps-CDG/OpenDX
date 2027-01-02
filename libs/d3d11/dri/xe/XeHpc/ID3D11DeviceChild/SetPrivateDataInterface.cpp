// OpenDX DRI stub generator SHA-256: 4f5d52de533b29256299ba9935ce83b3a8e8569d64cb97a6306041e0a4a07858
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceChild::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateDataInterface(::ID3D11DeviceChild& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceChildStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
