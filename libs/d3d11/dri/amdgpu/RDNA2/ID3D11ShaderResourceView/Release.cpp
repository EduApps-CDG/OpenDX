// OpenDX DRI stub generator SHA-256: 734819d7e505620ecf45dc3227f4fdd7aee0dd94564075057791eb9753be8589
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
