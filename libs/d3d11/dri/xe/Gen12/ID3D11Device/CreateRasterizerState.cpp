// OpenDX DRI stub generator SHA-256: 99e4be1d4c0572e7f9f79b3e69db8399ee2f03cd994ab5bdbb0701fd154f58b6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Device::CreateRasterizerState. */
HRESULT WINAPI ID3D11DeviceStub::CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateRasterizerState(receiver, pRasterizerDesc, ppRasterizerState);
}

} // namespace odx::dri::d3d11::xe::Gen12
