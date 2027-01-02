// OpenDX DRI stub generator SHA-256: f1c787f09fa28710bdf38489729e46458b1cb510318734479400790801565ee3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::Map to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::Map(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::Map(receiver, pResource, Subresource, MapType, MapFlags, pMappedResource);
}

} // namespace odx::dri::d3d11::xe::Xe3p
