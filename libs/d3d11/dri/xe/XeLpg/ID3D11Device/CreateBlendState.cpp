// OpenDX DRI stub generator SHA-256: 11ec2e751750c7566b79f40eb9ad1f36d8e2f9871df5a09cab56e9c0250d8c76
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::CreateBlendState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::CreateBlendState(receiver, pBlendStateDesc, ppBlendState);
}

} // namespace odx::dri::d3d11::xe::XeLpg
