// OpenDX DRI stub generator SHA-256: d8529cff42570d711e1957bb4fe1b5edb160fcb84ca242dd1f2deb9a2c3fcb50
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Device::CreateTexture1D to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateTexture1D(::ID3D11Device& receiver, const D3D11_TEXTURE1D_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Texture1D ** ppTexture1D) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceStub::CreateTexture1D(receiver, pDesc, pInitialData, ppTexture1D);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
