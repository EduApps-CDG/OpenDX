// OpenDX DRI stub generator SHA-256: 7883fc8204c6df7f044a9793c9e4cb693b03ee2874628c10d352dccd1a210143
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::IASetInputLayout to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::IASetInputLayout(receiver, pInputLayout);
}

} // namespace odx::dri::d3d11::i915::IceLake
