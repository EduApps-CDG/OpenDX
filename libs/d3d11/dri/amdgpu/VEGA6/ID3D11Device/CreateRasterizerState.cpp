// OpenDX DRI stub generator SHA-256: 0c533e7f92cea297589d0d327482cf19f770c2a411704fe4645b2c9b85c921bd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::CreateRasterizerState. */
HRESULT WINAPI ID3D11DeviceStub::CreateRasterizerState(::ID3D11Device& receiver, const D3D11_RASTERIZER_DESC * pRasterizerDesc, ID3D11RasterizerState ** ppRasterizerState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateRasterizerState(receiver, pRasterizerDesc, ppRasterizerState);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
