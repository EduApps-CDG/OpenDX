// OpenDX DRI stub generator SHA-256: b552146eec3cd86de97edf104cfa30e06f245958bd6fc7d399d06ccf7244b9ec
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::PSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::PSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::Broadwell
