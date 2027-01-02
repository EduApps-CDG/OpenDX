// OpenDX DRI stub generator SHA-256: 9cde8dcff311d94b0b11432fae98d207d4e113cccb7199ae478f0dbc73031713
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11BlendState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11BlendStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Haswell
