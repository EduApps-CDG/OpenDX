// OpenDX DRI stub generator SHA-256: ae55ac7d754a7e592fadda2174f4f7dee16ba05db188bf0e8680eafe50fafed4
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
