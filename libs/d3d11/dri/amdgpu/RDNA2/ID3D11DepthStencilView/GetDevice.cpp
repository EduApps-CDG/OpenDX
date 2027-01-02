// OpenDX DRI stub generator SHA-256: f0012e6c93fc7fa00b0722e663b63d1bc0a1ddc690a246dc261cc676d9f7e82c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DepthStencilView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DepthStencilViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
