// OpenDX DRI stub generator SHA-256: 4ebb355b663726873dbe9a7be6e5f66f9dc9a116866730f84a13c3edeb23494a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11Device::CreateShaderResourceView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceStub::CreateShaderResourceView(receiver, pResource, pDesc, ppSRView);
}

} // namespace odx::dri::d3d11::i915::Gen12
