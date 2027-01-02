// OpenDX DRI stub generator SHA-256: 2328954a049c7974e9bccbd49b58f478f8f1858a84d1638ce76b7def1a9d2320
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
