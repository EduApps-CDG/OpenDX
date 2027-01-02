// OpenDX DRI stub generator SHA-256: 39a61d94274c52b9a7bde9904a4ae9a0b1a6be3b98defc8e8e6e7d913faa7c4d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::CreateTexture3D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture3D(::ID3D11Device& receiver, const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::CreateTexture3D(receiver, pDesc, pInitialData, ppTexture3D);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
