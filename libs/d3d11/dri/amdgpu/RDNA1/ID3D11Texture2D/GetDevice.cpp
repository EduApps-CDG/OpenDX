// OpenDX DRI stub generator SHA-256: 73e1de56085f9b55a8777ff512ba27cddd700bfb62c4df389ec467a7b6641888
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Texture2D::GetDevice to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11Texture2DStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
