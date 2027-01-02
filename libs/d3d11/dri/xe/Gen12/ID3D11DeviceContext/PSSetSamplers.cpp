// OpenDX DRI stub generator SHA-256: 0a95c1da49ce272393335993d2bc2c8dc2deecb4c8190186a63f0827d388a865
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::PSSetSamplers. */
void WINAPI ID3D11DeviceContextStub::PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_PSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::Gen12
