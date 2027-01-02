// OpenDX DRI stub generator SHA-256: d8c12feb80f067172f555028d0e621200c68c443321bf82b4e6cf52799650a37
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::PSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::PSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::Haswell
