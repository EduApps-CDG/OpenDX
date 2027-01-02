// OpenDX DRI stub generator SHA-256: 392d19fe34ee2d35b5ca407d524713ba45974958500967eeb2b0ef9d9d2dc11c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetBlendState. */
void WINAPI ID3D11DeviceContextStub::OMSetBlendState(::ID3D11DeviceContext& receiver, ID3D11BlendState * pBlendState, const FLOAT * BlendFactor, unsigned int SampleMask) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetBlendState(receiver, pBlendState, BlendFactor, SampleMask);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
