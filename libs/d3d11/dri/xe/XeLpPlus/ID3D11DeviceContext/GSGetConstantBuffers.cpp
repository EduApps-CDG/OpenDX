// OpenDX DRI stub generator SHA-256: a6ccca55b0434085654e9eecf701f9fc1e61dcdfb33cc25443ecf048e3efc680
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::GSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::GSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
