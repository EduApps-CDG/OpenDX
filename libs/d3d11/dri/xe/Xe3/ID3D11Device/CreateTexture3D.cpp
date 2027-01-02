// OpenDX DRI stub generator SHA-256: da3e1aae52032dbd23a398ce1d7281f5ce7b2b1bf21effb59d8d3acc918c9b98
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::CreateTexture3D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture3D(::ID3D11Device& receiver, const D3D11_TEXTURE3D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture3D ** ppTexture3D) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::CreateTexture3D(receiver, pDesc, pInitialData, ppTexture3D);
}

} // namespace odx::dri::d3d11::xe::Xe3
