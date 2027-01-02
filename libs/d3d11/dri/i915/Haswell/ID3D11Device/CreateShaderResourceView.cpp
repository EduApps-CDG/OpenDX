// OpenDX DRI stub generator SHA-256: cb3fb6941431f854c09659ab183704736fada18fa536373491e0ecfda458e72e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::CreateShaderResourceView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::CreateShaderResourceView(receiver, pResource, pDesc, ppSRView);
}

} // namespace odx::dri::d3d11::i915::Haswell
