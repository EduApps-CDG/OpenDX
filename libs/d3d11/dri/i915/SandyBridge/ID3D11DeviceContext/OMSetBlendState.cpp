// OpenDX DRI stub generator SHA-256: 5a62e9982ee17bfb10d4774f51df11ae45658ba41f75fef6eb1ed1fe3ce1acee
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetBlendState. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetBlendState(receiver, pBlendState, BlendFactor, SampleMask);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
