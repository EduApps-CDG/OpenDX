// OpenDX DRI stub generator SHA-256: fa945b24d18d69429b86da5559a27a282258adaeb6c525b1d23317fab2202220
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::VSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader ** ppVertexShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::VSGetShader(receiver, ppVertexShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::i915::Haswell
