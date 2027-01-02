// OpenDX DRI stub generator SHA-256: 8640a1b4c25c86189ae7129bd8b97e4aa152529a5020ad41dc7005814b3e4c72
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::HSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::HSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::Xe2
