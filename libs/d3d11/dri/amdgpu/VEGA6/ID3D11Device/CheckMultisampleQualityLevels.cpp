// OpenDX DRI stub generator SHA-256: 823389f5d2d7ef1714b35d428d5d914bb1836d95e3e9ce4b53d0294f1c310b55
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CheckMultisampleQualityLevels and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckMultisampleQualityLevels(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) { //@stub
    std::fputs("Method ID3D11Device::CheckMultisampleQualityLevels not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
