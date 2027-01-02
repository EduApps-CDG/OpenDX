// OpenDX DRI stub generator SHA-256: b0e32d6aba7e00814e1c900939aa270833be61a9e93888c220a94f0abd47d46a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::Map to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::Map(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::Map(receiver, pResource, Subresource, MapType, MapFlags, pMappedResource);
}

} // namespace odx::dri::d3d11::i915::IceLake
