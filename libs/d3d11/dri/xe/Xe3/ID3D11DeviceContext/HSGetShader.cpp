// OpenDX DRI stub generator SHA-256: c165bed52863efbad54335f91e8913094f9a15187411f0d2eb86646a95fa2daa
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::HSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::HSGetShader(receiver, ppHullShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::Xe3
