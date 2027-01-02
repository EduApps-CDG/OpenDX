// OpenDX DRI stub generator SHA-256: 8619ed9ec246e106d2bd60e80034fc940667c9b1e21057cb7bdf509c9ce47756
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11ShaderResourceView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ShaderResourceViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
