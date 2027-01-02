// OpenDX DRI stub generator SHA-256: 386768a4ae282ff3b33f17f70ea048ad835d6120497000948bff0643b1525ed1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::PSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader ** ppPixelShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::PSGetShader(receiver, ppPixelShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::i915::Skylake
