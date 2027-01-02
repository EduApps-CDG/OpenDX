// OpenDX DRI stub generator SHA-256: c2d28226f19c24ce58e6e623244bde4e172a83ac504718672b9e83b91c4ef3e5
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Device::CreateUnorderedAccessView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateUnorderedAccessView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_UNORDERED_ACCESS_VIEW_DESC * pDesc, ID3D11UnorderedAccessView ** ppUAView) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceStub::CreateUnorderedAccessView(receiver, pResource, pDesc, ppUAView);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
