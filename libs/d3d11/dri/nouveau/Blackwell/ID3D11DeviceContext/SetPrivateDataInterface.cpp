// OpenDX DRI stub generator SHA-256: fcc12ad23ac45eecc7a213162eccfcddaa0f0857ec13d6f8286b56dad9f999ba
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::SetPrivateDataInterface(::ID3D11DeviceContext& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
