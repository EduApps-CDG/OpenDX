// OpenDX DRI stub generator SHA-256: 138396a2ad4ac620b13e1795a79baab6a82f25d2f5166f034f4ef69a06fbf7ba
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Resource::Release. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
