// OpenDX DRI stub generator SHA-256: bdbf4305234ecae253d8bea91905d6c3897cef23336d61db58a7ae9aff169f3b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
