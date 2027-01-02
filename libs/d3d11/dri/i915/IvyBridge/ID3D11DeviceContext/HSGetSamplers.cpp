// OpenDX DRI stub generator SHA-256: e0a92d2aad4b438a75fc24c7f59d45b87385211a1c297d576e462dccb35a48a3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::HSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::HSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
