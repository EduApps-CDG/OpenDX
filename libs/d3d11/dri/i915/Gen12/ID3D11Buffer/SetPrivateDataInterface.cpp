// OpenDX DRI stub generator SHA-256: 07e95a9014e9f2e39bb127d18262f2299477f44115d4a7d5967417de22505a6e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Buffer::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::SetPrivateDataInterface(::ID3D11Buffer& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11BufferStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
