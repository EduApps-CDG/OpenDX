// OpenDX DRI stub generator SHA-256: 540c90516b549a542758e5addfcb185202e0480ede2ee55eabb8c1747ba00f98
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
