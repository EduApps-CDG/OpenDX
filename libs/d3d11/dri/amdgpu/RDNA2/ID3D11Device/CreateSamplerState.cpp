// OpenDX DRI stub generator SHA-256: 15eb7cbd99a0251ec000ce0e14c8a6bac77d0395d0bf45564c5ce5ac4afc614b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::CreateSamplerState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::CreateSamplerState(receiver, pSamplerDesc, ppSamplerState);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
