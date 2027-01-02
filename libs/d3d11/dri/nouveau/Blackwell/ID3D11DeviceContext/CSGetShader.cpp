// OpenDX DRI stub generator SHA-256: 178e8859701c420b809de51cdf7af22911f15f8252d5edec8435c85d588b9da5
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::CSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::CSGetShader(receiver, ppComputeShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
