// OpenDX DRI stub generator SHA-256: d73b3ab96303c3c01d7f59beb5477c65a9d70f9beb393f1d3977aaa6b56fbae0
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::VSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader ** ppVertexShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::VSGetShader(receiver, ppVertexShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
