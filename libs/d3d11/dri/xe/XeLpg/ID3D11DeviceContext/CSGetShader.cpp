// OpenDX DRI stub generator SHA-256: 580b931ad05b6cbaeb009c25576efc413b38fe57b70e8a071511f264ceff34c3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::CSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::CSGetShader(receiver, ppComputeShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::xe::XeLpg
