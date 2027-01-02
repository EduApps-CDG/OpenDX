// OpenDX DRI stub generator SHA-256: 0f77b5f1ac4fa9129b4fa7a99aeb473f1c48ed46cc4649b2b8eff656f11f04e4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Device::CreateDepthStencilView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceStub::CreateDepthStencilView(receiver, pResource, pDesc, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::i915::IceLake
