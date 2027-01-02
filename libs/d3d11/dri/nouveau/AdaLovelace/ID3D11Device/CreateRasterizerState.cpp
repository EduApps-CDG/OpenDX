// OpenDX DRI stub generator SHA-256: ed7521545920f5c720fe871ac16f7d9e40c775ec4e45c67b89f57d3d4e2e2734
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Device::CreateRasterizerState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceStub::CreateRasterizerState(receiver, pRasterizerDesc, ppRasterizerState);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
