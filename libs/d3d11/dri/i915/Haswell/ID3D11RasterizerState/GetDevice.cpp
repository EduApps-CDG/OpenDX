// OpenDX DRI stub generator SHA-256: e15c2c06881976969731d8c4107360056785d153facf59162f09238965521ea2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11RasterizerState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11RasterizerStateStub::GetDevice(::ID3D11RasterizerState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11RasterizerStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Haswell
