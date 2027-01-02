// OpenDX DRI stub generator SHA-256: 94b7ec9bd5713d665915afad904513d6a1fd799b68baa8ae50b79811bee42874
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::PSSetSamplers. */
void WINAPI ID3D11DeviceContextStub::PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_PSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
