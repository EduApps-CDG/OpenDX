// OpenDX DRI stub generator SHA-256: a2c36ce940ee9be8cedba6f067b00ab48e4c314c21c770ec301c2cdabfcaf62c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::CreateTexture2D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture2D(::ID3D11Device& receiver, const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::CreateTexture2D(receiver, pDesc, pInitialData, ppTexture2D);
}

} // namespace odx::dri::d3d11::xe::Xe3
