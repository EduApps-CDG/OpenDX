// OpenDX DRI stub generator SHA-256: 1e7909aef2d0c6c7cd807425313cf74220386d685f3da14bac084ba0dfd51524
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::HSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::HSGetShader(receiver, ppHullShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::Xe3p
