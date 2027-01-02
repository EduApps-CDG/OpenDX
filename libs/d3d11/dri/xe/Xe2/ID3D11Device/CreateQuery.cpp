// OpenDX DRI stub generator SHA-256: 94c4eb1c7e7c592587b7750bc00d01a8dc422c9556c2f477f4572b1037593dfd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Device::CreateQuery to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateQuery(::ID3D11Device& receiver, const D3D11_QUERY_DESC * pQueryDesc, ID3D11Query ** ppQuery) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceStub::CreateQuery(receiver, pQueryDesc, ppQuery);
}

} // namespace odx::dri::d3d11::xe::Xe2
