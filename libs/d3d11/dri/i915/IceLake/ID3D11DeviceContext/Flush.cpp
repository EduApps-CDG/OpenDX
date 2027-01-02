// OpenDX DRI stub generator SHA-256: 680a465eb4a15c77e137940932488d5489d4139b08f99a611588882ea86a1b24
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
