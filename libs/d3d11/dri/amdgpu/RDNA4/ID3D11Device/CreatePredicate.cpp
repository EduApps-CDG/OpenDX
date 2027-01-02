// OpenDX DRI stub generator SHA-256: 970f6aa7a36a9cf85138d96ddcba8266546e99c387076122a66de04f43f4d253
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Device::CreatePredicate to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreatePredicate(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceStub::CreatePredicate(receiver, pPredicateDesc, ppPredicate);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
