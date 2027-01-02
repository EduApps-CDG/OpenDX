// OpenDX DRI stub generator SHA-256: 666309162743863835c9435a6be416f3d9d242d9b5d48faf768106a7af2bb216
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::OMGetRenderTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::OMGetRenderTargets(::ID3D11DeviceContext& receiver, unsigned int NumViews, ID3D11RenderTargetView ** ppRenderTargetViews, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::OMGetRenderTargets(receiver, NumViews, ppRenderTargetViews, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
