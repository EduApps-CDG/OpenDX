// OpenDX DRI stub generator SHA-256: 93b5dfbf5d96cb254cc8dda2792aa5b2ef361a9d8010b6328c7a9364c12534e7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::CreateRasterizerState. */
HRESULT WINAPI ID3D11DeviceStub::CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateRasterizerState(receiver, pRasterizerDesc, ppRasterizerState);
}

} // namespace odx::dri::d3d11::nouveau::Turing
