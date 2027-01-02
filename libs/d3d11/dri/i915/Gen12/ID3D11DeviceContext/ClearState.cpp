// OpenDX DRI stub generator SHA-256: 8846559a6de65b8dc0f8b75f89e11e9e36a629c4b85fcce1f2f7d35b7ecff893
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
