// OpenDX DRI stub generator SHA-256: 0126fd1ebb52ed87ab8001e5082163975c54324e40a1215188f2aabfde2c58b8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::VSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader ** ppVertexShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::VSGetShader(receiver, ppVertexShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::Xe3
