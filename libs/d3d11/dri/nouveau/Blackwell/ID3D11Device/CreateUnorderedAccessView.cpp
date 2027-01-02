// OpenDX DRI stub generator SHA-256: 97876b520ebfc849d829b217cbb7c6f6c49a671c29112e0178e552d61b9f3332
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::CreateUnorderedAccessView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateUnorderedAccessView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC * pDesc, ID3D11UnorderedAccessView ** ppUAView) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::CreateUnorderedAccessView(receiver, pResource, pDesc, ppUAView);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
