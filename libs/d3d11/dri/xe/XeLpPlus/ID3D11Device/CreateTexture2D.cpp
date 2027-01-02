// OpenDX DRI stub generator SHA-256: 7c2cd3131f49eff408218bfe61db9474ca9c5cfe91f095a106f87936c57f0874
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Device::CreateTexture2D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture2D(::ID3D11Device& receiver, const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceStub::CreateTexture2D(receiver, pDesc, pInitialData, ppTexture2D);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
