// OpenDX DRI stub generator SHA-256: da5292d20b43bdf4526ea09d66a2e134973174de5d627d96e7702bca07785f6c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::CSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::CSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
