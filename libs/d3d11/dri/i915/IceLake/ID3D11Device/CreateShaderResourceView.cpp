// OpenDX DRI stub generator SHA-256: e6c385a892e77be2b6e5060bbd1c49e0a3bbc1530c95bbaeb30f77d8aa4910ee
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Device::CreateShaderResourceView to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceStub::CreateShaderResourceView(receiver, pResource, pDesc, ppSRView);
}

} // namespace odx::dri::d3d11::i915::IceLake
