// OpenDX DRI stub generator SHA-256: b8ca73b64c84845013cf0f784ba6cd5aeb3e197e79e5762326c503fac3925073
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::HSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::HSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::XeHpg
