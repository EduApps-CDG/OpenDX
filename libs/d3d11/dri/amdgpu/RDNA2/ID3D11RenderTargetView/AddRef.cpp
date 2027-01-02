// OpenDX DRI stub generator SHA-256: 460cf09b83e450ea4233c6c139f91edbda7c9d4c967b08161b0df93d3692c958
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11RenderTargetView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11RenderTargetViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
