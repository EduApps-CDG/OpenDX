// OpenDX DRI stub generator SHA-256: fe5789a0bee1be3f1de66e77f6a176e5e49e14680e3d48812154ef69ec94ba8e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::CreateTexture1D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture1D(::ID3D11Device& receiver, const D3D11_TEXTURE1D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture1D ** ppTexture1D) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::CreateTexture1D(receiver, pDesc, pInitialData, ppTexture1D);
}

} // namespace odx::dri::d3d11::i915::Haswell
