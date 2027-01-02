// OpenDX DRI stub generator SHA-256: 2739b914bea89ddd619a1cfe2d631aad0f3dce2e0383a8f010bc84ade0675440
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::GSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader ** ppGeometryShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::GSGetShader(receiver, ppGeometryShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeHpc
