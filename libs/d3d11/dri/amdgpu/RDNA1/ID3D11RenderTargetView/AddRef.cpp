// OpenDX DRI stub generator SHA-256: 8b2ecd708b930a38c1c951ddfde852b543a88b00f3a9bdaa937e3f5409486d28
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11RenderTargetView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11RenderTargetViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
