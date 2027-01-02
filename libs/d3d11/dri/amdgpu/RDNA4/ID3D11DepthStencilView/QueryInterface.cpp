// OpenDX DRI stub generator SHA-256: 9464b5340c3af7ba8a0d0c3e2237960d10403e76df76feeb44664891a71f8f66
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DepthStencilView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilViewStub::QueryInterface(::ID3D11DepthStencilView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DepthStencilViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
