// OpenDX DRI stub generator SHA-256: 47485ef5611e646684ac98505ae7ff8522992b30fa2f11ac282d42194cfa2ce1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::Release. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
