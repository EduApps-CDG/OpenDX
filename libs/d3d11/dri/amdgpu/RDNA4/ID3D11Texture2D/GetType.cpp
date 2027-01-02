// OpenDX DRI stub generator SHA-256: 465e19f56ded0f5efabdd4eb25fc5095961ae3ba7f6db41c488966759ba6ef85
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Texture2D::GetType to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11Texture2DStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
