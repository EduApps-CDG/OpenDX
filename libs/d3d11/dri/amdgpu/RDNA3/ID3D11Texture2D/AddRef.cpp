// OpenDX DRI stub generator SHA-256: 40b7e530656b86b3559e4375697f0d73f2e808cc88b723fcccd484d26edda20e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
