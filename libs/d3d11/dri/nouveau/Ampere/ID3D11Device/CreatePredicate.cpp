// OpenDX DRI stub generator SHA-256: dda4530119c11f3d6366f2fd51e791b128a5f987a5277648baf7a8b1e795787c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::CreatePredicate to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreatePredicate(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::CreatePredicate(receiver, pPredicateDesc, ppPredicate);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
