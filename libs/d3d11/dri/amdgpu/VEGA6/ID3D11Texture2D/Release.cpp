// OpenDX DRI stub generator SHA-256: e1f28d9f9d6849b1628baa0aed53d5a47b9f3722a29003b9d8b41dc3240299b4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Texture2D::Release. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
