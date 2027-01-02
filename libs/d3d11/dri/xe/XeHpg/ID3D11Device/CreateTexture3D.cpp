// OpenDX DRI stub generator SHA-256: 88eb1712e889cb0b0028820daaf29338a14ffaa0c86213c0378a3eedb4f26c7a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::CreateTexture3D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture3D(::ID3D11Device& receiver, const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::CreateTexture3D(receiver, pDesc, pInitialData, ppTexture3D);
}

} // namespace odx::dri::d3d11::xe::XeHpg
