// OpenDX DRI stub generator SHA-256: 985dfb42b43523497dc3d846a45fb511fb0a6b25115e124811c0408e8847b8e3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::CreateShaderResourceView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::CreateShaderResourceView(receiver, pResource, pDesc, ppSRView);
}

} // namespace odx::dri::d3d11::i915::Skylake
