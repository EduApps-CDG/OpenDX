// OpenDX DRI stub generator SHA-256: a00730710c3c953f49eb7a5be7a275d172b4ed597e6cbc86156af2fcba2feb4c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Device::CreateSamplerState. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateSamplerState(receiver, pSamplerDesc, ppSamplerState);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
