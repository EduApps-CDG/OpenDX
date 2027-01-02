// OpenDX DRI stub generator SHA-256: 8873fd8232cf8d8629a1a03790aacce5f721190cb5cd9bc9da8dfce27279a744
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::CreateBlendState. */
HRESULT WINAPI ID3D11DeviceStub::CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateBlendState(receiver, pBlendStateDesc, ppBlendState);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
