// OpenDX DRI stub generator SHA-256: 2f23a8761a4c47ed0187a3dbfdcf1d5dab678725aaf537b76f503965d6fe5a26
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::CreateTexture2D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture2D(::ID3D11Device& receiver, const D3D11_TEXTURE2D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture2D ** ppTexture2D) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::CreateTexture2D(receiver, pDesc, pInitialData, ppTexture2D);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
