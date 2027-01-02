// OpenDX DRI stub generator SHA-256: 39d19de38594e5f22340e258513fe83a7588605f88cb15b4aef6cbce2f0a3d4e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Device::CreatePredicate to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreatePredicate(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceStub::CreatePredicate(receiver, pPredicateDesc, ppPredicate);
}

} // namespace odx::dri::d3d11::xe::Xe2
