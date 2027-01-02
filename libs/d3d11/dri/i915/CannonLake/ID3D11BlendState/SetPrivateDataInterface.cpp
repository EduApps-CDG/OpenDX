// OpenDX DRI stub generator SHA-256: 1eced1585b71ad504c5184720bb387a70449afb17d624dd35f2d66aa7273b4c3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11BlendState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::SetPrivateDataInterface(::ID3D11BlendState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11BlendStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
