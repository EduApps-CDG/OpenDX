// OpenDX DRI stub generator SHA-256: 5067414712669e4a3d944bec00409c17cc87cc91cd0842155fd9515335583218
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::HSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::HSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::Haswell
