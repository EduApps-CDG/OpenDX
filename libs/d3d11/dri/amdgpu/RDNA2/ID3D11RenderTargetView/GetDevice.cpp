// OpenDX DRI stub generator SHA-256: 58cb054b1a7c6a0252825290d1232996a62a2e16e0ea2ecce4ed52f0e4d38170
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11RenderTargetView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11RenderTargetViewStub::GetDevice(::ID3D11RenderTargetView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11RenderTargetViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
