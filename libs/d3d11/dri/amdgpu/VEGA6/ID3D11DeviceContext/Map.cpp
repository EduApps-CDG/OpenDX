// OpenDX DRI stub generator SHA-256: 8567319fb0ae23ba1074fa6dc50ccfc95c11bcc39e1f89df52492bc967293a2d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11DeviceContext::Map. */
HRESULT WINAPI ID3D11DeviceContextStub::Map(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Map(receiver, pResource, Subresource, MapType, MapFlags, pMappedResource);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
