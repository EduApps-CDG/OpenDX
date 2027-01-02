// OpenDX DRI stub generator SHA-256: c30f0d46a9ab4d7d5be617cba46cb05bbeec0530ff5f17054cc54a2d6cc7f0bb
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11BlendState::GetDevice to the previous GPU generation. */
void WINAPI ID3D11BlendStateStub::GetDevice(::ID3D11BlendState& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11BlendStateStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
