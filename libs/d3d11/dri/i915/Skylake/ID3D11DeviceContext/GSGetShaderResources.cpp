// OpenDX DRI stub generator SHA-256: 10c575bf963f08e0b073d5d50c23185780fe9d3b5e47c2707e394f672f8cea59
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::GSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::GSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::Skylake
