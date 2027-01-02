// OpenDX DRI stub generator SHA-256: 50937bdcc6af9f63da9befb271ed259c76ee9667c8314873600923764e642077
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::OMSetBlendState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::OMSetBlendState(receiver, pBlendState, BlendFactor, SampleMask);
}

} // namespace odx::dri::d3d11::i915::Broadwell
