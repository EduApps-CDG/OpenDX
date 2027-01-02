// OpenDX DRI stub generator SHA-256: 0728c4569e8e6ea8da1e8a690c70114bccec2ca072be52ee7cbba0e30d5e4f57
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::OMSetBlendState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::OMSetBlendState(receiver, pBlendState, BlendFactor, SampleMask);
}

} // namespace odx::dri::d3d11::i915::Gen12
