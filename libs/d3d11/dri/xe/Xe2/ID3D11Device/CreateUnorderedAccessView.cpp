// OpenDX DRI stub generator SHA-256: e44acd9d6c5e523d85991fed9eb984bd85cf9e3076d11a21628cf6f2216f6961
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Device::CreateUnorderedAccessView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateUnorderedAccessView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC * pDesc, ID3D11UnorderedAccessView ** ppUAView) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceStub::CreateUnorderedAccessView(receiver, pResource, pDesc, ppUAView);
}

} // namespace odx::dri::d3d11::xe::Xe2
