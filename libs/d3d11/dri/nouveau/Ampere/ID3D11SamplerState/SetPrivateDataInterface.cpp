// OpenDX DRI stub generator SHA-256: cb8d2f0c1f3739d5983ddf6cb95836de5e2bb9bd660fd6ac12e4cb90fbcb760a
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11SamplerState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateDataInterface(::ID3D11SamplerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11SamplerStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
