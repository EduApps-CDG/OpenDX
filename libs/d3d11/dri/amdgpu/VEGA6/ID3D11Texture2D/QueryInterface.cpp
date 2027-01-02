// OpenDX DRI stub generator SHA-256: 6ad8259bc2c14be5c215fd2d38cc5974a46c3510ddec308aee65f44bf5ee6cf7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Texture2D::QueryInterface. */
HRESULT WINAPI ID3D11Texture2DStub::QueryInterface(::ID3D11Texture2D& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
