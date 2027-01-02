// OpenDX DRI stub generator SHA-256: 3bc729d6244b409e70c1dce412bff42d8663a606ab8dc247905b9a6456149a96
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::CreateTexture3D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture3D(::ID3D11Device& receiver, const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::CreateTexture3D(receiver, pDesc, pInitialData, ppTexture3D);
}

} // namespace odx::dri::d3d11::xe::Xe3p
