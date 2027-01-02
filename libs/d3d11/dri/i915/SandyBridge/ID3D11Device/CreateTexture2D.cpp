// OpenDX DRI stub generator SHA-256: 7e5c6dc8cb5d224677e2a915ce0c821dd3c369a4966884dfbde08a5ee88bd1b6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::CreateTexture2D. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture2D(::ID3D11Device& receiver, const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateTexture2D(receiver, pDesc, pInitialData, ppTexture2D);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
