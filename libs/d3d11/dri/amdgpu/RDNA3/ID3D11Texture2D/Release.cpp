// OpenDX DRI stub generator SHA-256: 0d453b821b6840edbffbcdf5d21667efaa03e1bb8f87d90d4061ed74f9d0adc5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
