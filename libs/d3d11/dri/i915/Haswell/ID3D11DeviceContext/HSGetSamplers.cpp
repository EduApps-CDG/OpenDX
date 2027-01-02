// OpenDX DRI stub generator SHA-256: 959ce61c371828fdfabaeafd4eed5f191f82574d6fbffaac4ce82730185d5a45
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::HSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::HSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::Haswell
