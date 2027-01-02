// OpenDX DRI stub generator SHA-256: 18e9e80c9d696e057dfcd63b33bba44a5715fda0784bc6cfdac9d2921816cf44
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::PSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader ** ppPixelShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::PSGetShader(receiver, ppPixelShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::i915::CannonLake
