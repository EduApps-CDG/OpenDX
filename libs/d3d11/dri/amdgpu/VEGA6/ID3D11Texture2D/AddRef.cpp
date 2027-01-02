// OpenDX DRI stub generator SHA-256: 9745adabea9c25d49144192569baa5a7d9bb22fea4507cb4dd518c0a28cf81bb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Texture2D::AddRef. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
