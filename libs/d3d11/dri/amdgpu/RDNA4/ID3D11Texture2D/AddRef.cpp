// OpenDX DRI stub generator SHA-256: 46b233d99af74305c5e7118d77eabf71a837a2745e405452c7ee7eeb440a5532
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
