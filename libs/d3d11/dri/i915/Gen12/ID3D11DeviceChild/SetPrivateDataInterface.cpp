// OpenDX DRI stub generator SHA-256: e7e913f5662d0221ed75d549944519cfdb70465271d6fedd40207dcc0ef602b7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceChild::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateDataInterface(::ID3D11DeviceChild& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceChildStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
