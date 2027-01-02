// OpenDX DRI stub generator SHA-256: 8b6effcd3cc6593392e8165549d8b257b03233999b2fed86506a6f76a5d57d72
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11RasterizerState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateDataInterface(::ID3D11RasterizerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11RasterizerStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
