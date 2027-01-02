// OpenDX DRI stub generator SHA-256: 8e5b989e6bd6b32081171364127192b88bd1d7c8bf084e23ba82e723400a9bfc
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::CSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::CSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
