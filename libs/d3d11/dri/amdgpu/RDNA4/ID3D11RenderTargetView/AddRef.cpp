// OpenDX DRI stub generator SHA-256: 51271d32ec25451ca9fe9c224cd492a97115ce63738d8e8624847af78fba4aae
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11RenderTargetView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11RenderTargetViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
