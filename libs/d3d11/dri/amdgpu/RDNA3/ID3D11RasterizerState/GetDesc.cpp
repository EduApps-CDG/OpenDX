// OpenDX DRI stub generator SHA-256: 380706e57d1e49d36f731fb3d3f07f2ba45f8c80e51e71b5d80befc4d9ceccab
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11RasterizerState::GetDesc to the previous GPU generation. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11RasterizerStateStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
