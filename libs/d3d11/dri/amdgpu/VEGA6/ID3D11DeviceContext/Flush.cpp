// OpenDX DRI stub generator SHA-256: 14cdfdaf65336533dcd4b591c89a771c3af4f639ccd25c07ed5cf0e8e7ffbb25
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::Flush. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Flush(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
