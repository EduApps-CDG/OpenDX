// OpenDX DRI stub generator SHA-256: 486d2156a1edd850dfb7cfdd240cab8846859f2d21bac0d8952cc1a6d036be15
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Resource::GetType to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ResourceStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
