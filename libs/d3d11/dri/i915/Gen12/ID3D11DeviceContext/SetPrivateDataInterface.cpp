// OpenDX DRI stub generator SHA-256: 599eeef343fc6e601a28b9b692169809596ebaa4445ae4cf72150602cbd6aeab
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::SetPrivateDataInterface(::ID3D11DeviceContext& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
