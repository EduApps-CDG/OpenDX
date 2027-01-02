// OpenDX DRI stub generator SHA-256: b0f36743d7856bbb2a0c469d55c39056f09d23c0251988ca4d77769746988d1a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::VSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader ** ppVertexShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::VSGetShader(receiver, ppVertexShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::Xe3p
