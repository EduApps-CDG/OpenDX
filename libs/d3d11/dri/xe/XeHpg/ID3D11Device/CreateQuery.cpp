// OpenDX DRI stub generator SHA-256: 0d0fbfe2348789e60e745367bc37ed1ebaecaf6db07092554ea1cc318ff1f732
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::CreateQuery to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateQuery(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::CreateQuery(receiver, pQueryDesc, ppQuery);
}

} // namespace odx::dri::d3d11::xe::XeHpg
