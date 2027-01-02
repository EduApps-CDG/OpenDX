// OpenDX DRI stub generator SHA-256: e6dbfa3e842b33b19ab85d87cff86818cf99225f22d2fc6da5d06b20e80398d1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::Map to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::Map(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::Map(receiver, pResource, Subresource, MapType, MapFlags, pMappedResource);
}

} // namespace odx::dri::d3d11::i915::Skylake
