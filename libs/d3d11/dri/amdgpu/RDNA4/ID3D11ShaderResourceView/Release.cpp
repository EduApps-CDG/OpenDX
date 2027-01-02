// OpenDX DRI stub generator SHA-256: 8c237f61c3a858ad69b4d56c187f4863e69acf017aa400aa370afef77cf504d7
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
