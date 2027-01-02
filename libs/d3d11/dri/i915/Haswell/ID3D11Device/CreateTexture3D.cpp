// OpenDX DRI stub generator SHA-256: 55395dc70a81ece66b02d09b33e47018dadaa67471de2005966570b42436c2c4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::CreateTexture3D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture3D(::ID3D11Device& receiver, const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::CreateTexture3D(receiver, pDesc, pInitialData, ppTexture3D);
}

} // namespace odx::dri::d3d11::i915::Haswell
