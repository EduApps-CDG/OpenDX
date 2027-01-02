// OpenDX DRI stub generator SHA-256: 73606d3bec11400526594e824b68da88f95367965539a9c54af12d36a227848b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::VSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::VSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Xe2
