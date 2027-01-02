// OpenDX DRI stub generator SHA-256: e23e9156a333abfea21344873ca55518b2dbf0c92aea39dd3135ab92f3c1deda
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Resource::AddRef. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
