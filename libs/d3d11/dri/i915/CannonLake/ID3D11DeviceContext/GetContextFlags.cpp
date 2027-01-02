// OpenDX DRI stub generator SHA-256: f9cb5dba5af1666e6185ee085f8cdae287f7dcccfaad9c111b2369094e5258e3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::GetContextFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::GetContextFlags(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
