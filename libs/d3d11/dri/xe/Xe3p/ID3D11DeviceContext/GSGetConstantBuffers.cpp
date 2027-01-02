// OpenDX DRI stub generator SHA-256: aa019e37f97aa062f837d8df7906b87d5371723e90022ab1b20084e7fb6549f4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::GSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::GSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Xe3p
