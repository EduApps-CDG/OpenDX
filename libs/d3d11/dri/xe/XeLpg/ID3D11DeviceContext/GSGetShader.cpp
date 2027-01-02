// OpenDX DRI stub generator SHA-256: 36081b5f9fa44f38baaf5c3ab5b63466d2ff629b153c60f4588757b1393b46af
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::GSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader ** ppGeometryShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::GSGetShader(receiver, ppGeometryShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeLpg
