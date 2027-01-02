// OpenDX DRI stub generator SHA-256: fcd54d8c901b433e31e58d8b5b110f58db9ed1ff730fe1d17e36812e7162ee28
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceChild::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateDataInterface(::ID3D11DeviceChild& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceChildStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
