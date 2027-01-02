// OpenDX DRI stub generator SHA-256: 9a09f50fc1a4d5085456ee3636b1d21d99fcb1f25b93f776b9334ed1f7c9190f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Texture2D::GetDesc to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11Texture2DStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
