// OpenDX DRI stub generator SHA-256: 828d2659b2cd050c49616ad77e870b29372fc0d25f8d70052b6f23fc624d9013
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::PSSetSamplers. */
void WINAPI ID3D11DeviceContextStub::PSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_PSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
