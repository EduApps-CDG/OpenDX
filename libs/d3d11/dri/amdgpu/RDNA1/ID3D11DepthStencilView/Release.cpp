// OpenDX DRI stub generator SHA-256: ae406a1e57acd093b39af4de7151711c37c554031d775f5de771feeaac3dcbaa
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DepthStencilView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilViewStub::Release(::ID3D11DepthStencilView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DepthStencilViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
