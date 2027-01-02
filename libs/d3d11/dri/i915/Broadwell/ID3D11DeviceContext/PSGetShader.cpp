// OpenDX DRI stub generator SHA-256: 5d449c5b14317d879148bc15d834fff39970b71dc31d86e74f763b4de8bd9c1b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::PSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader ** ppPixelShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::PSGetShader(receiver, ppPixelShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::i915::Broadwell
