// OpenDX DRI stub generator SHA-256: d1ed284800d54ce2c65e6dec8a29d41b5a0ed976b94269fd972fa93cb8c7d344
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11RenderTargetView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RenderTargetViewStub::QueryInterface(::ID3D11RenderTargetView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11RenderTargetViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
