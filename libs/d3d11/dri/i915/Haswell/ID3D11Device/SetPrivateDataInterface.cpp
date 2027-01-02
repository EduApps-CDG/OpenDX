// OpenDX DRI stub generator SHA-256: 1c73b1e161ce20f22ce38b7065e7120c0e6451bb9750d6e1be06c893779dce10
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateDataInterface(::ID3D11Device& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
