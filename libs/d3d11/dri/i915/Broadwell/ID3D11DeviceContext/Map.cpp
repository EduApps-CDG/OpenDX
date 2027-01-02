// OpenDX DRI stub generator SHA-256: 13f507f706c0c5da6e4679d88a9b0d153c1b04d680900e0f4ce32953e8d9639b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::Map to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::Map(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::Map(receiver, pResource, Subresource, MapType, MapFlags, pMappedResource);
}

} // namespace odx::dri::d3d11::i915::Broadwell
