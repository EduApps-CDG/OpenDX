// OpenDX DRI stub generator SHA-256: 30ce871d4653fd4ff28c1e2d7091b671e4a4e803e449e44ed3ef4b8c400207b6
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
