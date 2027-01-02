// OpenDX DRI stub generator SHA-256: 09e8b5e9ad085668890f40a3aa282e47473a4e4a0ce3b74212f9d38ae62111a7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::DSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::DSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
