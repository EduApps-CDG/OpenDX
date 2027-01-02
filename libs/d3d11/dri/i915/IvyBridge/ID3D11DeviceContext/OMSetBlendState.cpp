// OpenDX DRI stub generator SHA-256: 9e4a59e3eaa1c2b6e472f3cf36c8e65aee1f1194129a97efb1eff6da993bff47
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::OMSetBlendState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::OMSetBlendState(receiver, pBlendState, BlendFactor, SampleMask);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
