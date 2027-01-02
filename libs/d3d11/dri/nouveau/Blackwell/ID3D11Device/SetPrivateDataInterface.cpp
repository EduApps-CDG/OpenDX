// OpenDX DRI stub generator SHA-256: d2425d7e0401fbb75b0831ff5f4722d0d6ff5f4221fd8f8abba04d065ca32018
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateDataInterface(::ID3D11Device& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
