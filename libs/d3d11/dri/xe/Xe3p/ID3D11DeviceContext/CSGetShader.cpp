// OpenDX DRI stub generator SHA-256: 5846def8f57250e4c2d08a644a003a695045cdaaf354d8d6d72d5a2059b7216d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::CSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::CSGetShader(receiver, ppComputeShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::Xe3p
