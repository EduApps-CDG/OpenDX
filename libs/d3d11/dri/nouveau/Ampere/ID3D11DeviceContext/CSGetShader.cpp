// OpenDX DRI stub generator SHA-256: 34e9a26efc800f744526aa4ba947f4bdd6a1d03333dd8d523ec6d673346a7d7b
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::CSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::CSGetShader(receiver, ppComputeShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
