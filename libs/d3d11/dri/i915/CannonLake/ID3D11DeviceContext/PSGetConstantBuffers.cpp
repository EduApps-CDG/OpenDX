// OpenDX DRI stub generator SHA-256: 39c1e5edc199568ede6f10196c4a28eacc417638183aa6c9e6fb7deac92351a6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::PSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::PSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::CannonLake
