// OpenDX DRI stub generator SHA-256: c51fd1061313625304926ff372ffd1c0518f8a726d81eb2fc4b32d2b7b3d7e9c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11RenderTargetView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::Release(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11RenderTargetViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
