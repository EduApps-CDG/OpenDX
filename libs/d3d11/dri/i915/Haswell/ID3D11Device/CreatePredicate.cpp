// OpenDX DRI stub generator SHA-256: 77ec071082fa8051c315497099b7cc14b368e9b159caf57550c4b7ea8ccd93f3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::CreatePredicate to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreatePredicate(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::CreatePredicate(receiver, pPredicateDesc, ppPredicate);
}

} // namespace odx::dri::d3d11::i915::Haswell
