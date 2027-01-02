// OpenDX DRI stub generator SHA-256: 438d4a4467879b3a40d283284afafce8d98dcbabb3cddb0dbf02491fd6c3236f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::GSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::GSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::XeHpc
