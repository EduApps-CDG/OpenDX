// OpenDX DRI stub generator SHA-256: 1564afd28ea13c7e8e38b8d939230b62aadc58790349bcb899af2ab23076bed9
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::CreateRasterizerState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::CreateRasterizerState(receiver, pRasterizerDesc, ppRasterizerState);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
