// OpenDX DRI stub generator SHA-256: 1eab977773175b13c8c62bb389a3d824c19f5150f5990d0edb34b8a040755a16
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::CreatePredicate to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreatePredicate(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pPredicateDesc, ID3D11Predicate ** ppPredicate) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::CreatePredicate(receiver, pPredicateDesc, ppPredicate);
}

} // namespace odx::dri::d3d11::xe::XeHpg
