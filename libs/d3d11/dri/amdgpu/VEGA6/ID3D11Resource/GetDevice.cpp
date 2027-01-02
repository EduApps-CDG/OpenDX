// OpenDX DRI stub generator SHA-256: 362ee7889b538a1cfa2d7b60e8cb766e74a15eb409e8b82c63fbddff684951f6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Resource::GetDevice. */
void WINAPI ID3D11ResourceStub::GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
