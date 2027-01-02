// OpenDX DRI stub generator SHA-256: 759566714bb27975a91b807c40dff8cb147b69c57ee84f02d03988f0792f781f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::CreateRasterizerState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::CreateRasterizerState(receiver, pRasterizerDesc, ppRasterizerState);
}

} // namespace odx::dri::d3d11::i915::Broadwell
