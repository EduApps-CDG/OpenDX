// OpenDX DRI stub generator SHA-256: 650309d24a342508e59d5d69f8ce137be3aa0a51cdc2b49b21ebed106e5dc1f6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Device::CreateRasterizerState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceStub::CreateRasterizerState(receiver, pRasterizerDesc, ppRasterizerState);
}

} // namespace odx::dri::d3d11::xe::Xe3
