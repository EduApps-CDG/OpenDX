// OpenDX DRI stub generator SHA-256: c860409d8b892776210b2ebfda0cf6f4305d630b001051d8e210abef1742d020
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Texture2D::GetDesc to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11Texture2DStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
