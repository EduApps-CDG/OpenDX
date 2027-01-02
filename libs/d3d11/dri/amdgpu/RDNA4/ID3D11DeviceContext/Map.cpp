// OpenDX DRI stub generator SHA-256: d4650ded22a8c72fe796c7fc2b633c798f66c2d77586e12eb6e1e380f56eeb19
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::Map to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::Map(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::Map(receiver, pResource, Subresource, MapType, MapFlags, pMappedResource);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
