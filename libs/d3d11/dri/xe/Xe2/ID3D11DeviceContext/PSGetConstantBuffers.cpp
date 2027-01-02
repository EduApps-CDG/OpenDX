// OpenDX DRI stub generator SHA-256: 410f36e3332a7fdf122c33d5d4c23a184c1c26d33987dc46caaaf2e5fc32f4d5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::PSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::PSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Xe2
