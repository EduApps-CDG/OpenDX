// OpenDX DRI stub generator SHA-256: ecd66e7bdc8400a8d4aa40f210dec4bd07f00babfeb773bb28337828b1464e35
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::ClearRenderTargetView to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearRenderTargetView(::ID3D11DeviceContext& receiver, ID3D11RenderTargetView * pRenderTargetView, const FLOAT * ColorRGBA) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::ClearRenderTargetView(receiver, pRenderTargetView, ColorRGBA);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
