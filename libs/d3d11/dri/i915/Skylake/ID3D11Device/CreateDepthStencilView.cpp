// OpenDX DRI stub generator SHA-256: b55679852c35bad9f461f47734fa0ce3794e308f4b8f580142be2e38a0ca870d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::CreateDepthStencilView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_DEPTH_STENCIL_VIEW_DESC * pDesc, ID3D11DepthStencilView ** ppDepthStencilView) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::CreateDepthStencilView(receiver, pResource, pDesc, ppDepthStencilView);
}

} // namespace odx::dri::d3d11::i915::Skylake
