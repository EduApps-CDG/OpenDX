// OpenDX DRI stub generator SHA-256: e9613c27a6ee3306601b14b994d739bee03e09bdf3ef1581206cc66f34d8be66
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DepthStencilView::GetResource to the previous GPU generation. */
void WINAPI ID3D11DepthStencilViewStub::GetResource(::ID3D11DepthStencilView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DepthStencilViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
