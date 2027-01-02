// OpenDX DRI stub generator SHA-256: 10dcf1cd463fec0738abcca8b2fa56733195efedbcc0abf942b5d37e03abffdf
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::SOGetTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SOGetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::SOGetTargets(receiver, NumBuffers, ppSOTargets);
}

} // namespace odx::dri::d3d11::i915::Haswell
