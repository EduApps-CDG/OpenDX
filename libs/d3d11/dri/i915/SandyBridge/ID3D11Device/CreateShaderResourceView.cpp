// OpenDX DRI stub generator SHA-256: 0a4788c4f84a8850f7be2f927075a183fd93f66cd378d20d77ba7192ed88c354
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::CreateShaderResourceView. */
HRESULT WINAPI ID3D11DeviceStub::CreateShaderResourceView(::ID3D11Device& receiver, ID3D11Resource * pResource, const D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc, ID3D11ShaderResourceView ** ppSRView) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateShaderResourceView(receiver, pResource, pDesc, ppSRView);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
