// OpenDX DRI stub generator SHA-256: 48246c61c5ce2ba369f711154c55d238050beebe14b6bf93acf7a282d69aa7f2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::HSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::HSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::Broadwell
