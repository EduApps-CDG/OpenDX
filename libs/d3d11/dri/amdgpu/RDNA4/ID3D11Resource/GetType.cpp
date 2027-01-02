// OpenDX DRI stub generator SHA-256: 6f0e416eced31bb52268e4c88e8f4360319a5e48919979af7ea3ee8deeadbbc1
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Resource::GetType to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11ResourceStub::GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
