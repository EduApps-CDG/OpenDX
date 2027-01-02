// OpenDX DRI stub generator SHA-256: 43b5055f233fa054bbbfb94adacfebd7b29b6ad1d9e877ffaca3e74f956a9700
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Device::CreateDepthStencilView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceStub::CreateDepthStencilView(receiver, pResource, pDesc, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::i915::Gen12
