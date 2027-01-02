// OpenDX DRI stub generator SHA-256: 457c76a879dd2d40137353256b10a0dfd8978e201ebe2a00996f0146acd405ad
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::GetContextFlags. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_GetContextFlags(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
