// OpenDX DRI stub generator SHA-256: d1e93864033874c7a2e2a3ce049a88ccd47cbfcbc05380d0c72ed12ce262b179
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::VSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::VSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Xe3p
