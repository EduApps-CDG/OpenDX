// OpenDX DRI stub generator SHA-256: 799c8f6e0a499f2930da7d2e896958bebbf13a2530b290c36a4a6431d5adf482
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11BlendState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11BlendStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
