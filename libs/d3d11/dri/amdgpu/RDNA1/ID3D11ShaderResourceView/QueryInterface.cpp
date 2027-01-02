// OpenDX DRI stub generator SHA-256: 8ebb43fe911cc5d77dd658f0a4a32384cf57ea71ea1a9f1ce72804e1fa7bec0f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11ShaderResourceView::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::QueryInterface(::ID3D11ShaderResourceView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ShaderResourceViewStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
