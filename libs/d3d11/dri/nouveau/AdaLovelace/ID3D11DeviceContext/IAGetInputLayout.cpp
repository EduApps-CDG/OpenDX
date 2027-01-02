// OpenDX DRI stub generator SHA-256: d4c4a8d6f625927865579754ecb832ebd2da68622b5d540e0f0de4a45439e745
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::IAGetInputLayout to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout ** ppInputLayout) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::IAGetInputLayout(receiver, ppInputLayout);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
