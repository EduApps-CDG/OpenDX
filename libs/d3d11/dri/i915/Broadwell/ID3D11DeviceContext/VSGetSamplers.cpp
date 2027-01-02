// OpenDX DRI stub generator SHA-256: 4b0a4169f6bfb0bada5cfd34bc0d187fc021ebe0448ffe67b59898e252a33b36
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::VSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::VSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::Broadwell
