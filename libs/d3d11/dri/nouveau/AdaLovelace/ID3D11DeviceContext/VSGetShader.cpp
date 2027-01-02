// OpenDX DRI stub generator SHA-256: 8be22f33634c9690d4ff761de4e102af9acc0481ce8cef66cd92b7fc840284cb
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::VSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader ** ppVertexShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::VSGetShader(receiver, ppVertexShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
