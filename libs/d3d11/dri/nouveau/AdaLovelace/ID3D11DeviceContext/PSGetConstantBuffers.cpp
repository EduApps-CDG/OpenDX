// OpenDX DRI stub generator SHA-256: 34aee022e1b819f94a3871bdf501d54c86470af230d9ee9db0d2c90f1c02cbb8
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::PSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::PSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
