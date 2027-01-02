// OpenDX DRI stub generator SHA-256: bd49c33480f7627589dfb29dd4c1cf3a0843f01af608a8d5b4199e9c33f0ea05
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
