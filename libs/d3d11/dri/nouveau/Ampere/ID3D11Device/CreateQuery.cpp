// OpenDX DRI stub generator SHA-256: 3d1fc323618de24836587ab9ea654429bb9c30534da26ae13c1f0dbd115d9ee3
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::CreateQuery to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateQuery(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::CreateQuery(receiver, pQueryDesc, ppQuery);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
