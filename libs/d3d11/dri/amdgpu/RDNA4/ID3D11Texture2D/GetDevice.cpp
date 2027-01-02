// OpenDX DRI stub generator SHA-256: 19cf82ab18ba3efc2d0aae0a245661296fb02ab30c7920eb250147c7b25e9ab9
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Texture2D::GetDevice to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11Texture2DStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
