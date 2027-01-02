// OpenDX DRI stub generator SHA-256: a9cc967b0eee267308d3364d5e63e3074d219c73c47bc7401f722c5b59731570
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::CreateTexture1D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture1D(::ID3D11Device& receiver, const D3D11_TEXTURE1D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture1D ** ppTexture1D) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::CreateTexture1D(receiver, pDesc, pInitialData, ppTexture1D);
}

} // namespace odx::dri::d3d11::i915::Skylake
