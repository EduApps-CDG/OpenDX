// OpenDX DRI stub generator SHA-256: 046cf097187ce48a63da4f86713d3f34db0d5872ada6aa8fc5df1d40fdf9020e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::GSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader ** ppGeometryShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::GSGetShader(receiver, ppGeometryShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeHpg
