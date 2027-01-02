// OpenDX DRI stub generator SHA-256: 728dc97c4d4a6ef7a6bf46f7b692f3499dbe1fbe8eb2dff82d2b5f2e82e6fc12
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::CreateTexture2D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture2D(::ID3D11Device& receiver, const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::CreateTexture2D(receiver, pDesc, pInitialData, ppTexture2D);
}

} // namespace odx::dri::d3d11::i915::Skylake
