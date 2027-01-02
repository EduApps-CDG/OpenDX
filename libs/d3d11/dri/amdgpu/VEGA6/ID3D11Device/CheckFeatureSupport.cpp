// OpenDX DRI stub generator SHA-256: ad490564f98ef93296f9277acd59b9822a6d16134502dc9d29e370af8093603d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CheckFeatureSupport and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckFeatureSupport(::ID3D11Device& receiver, D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) { //@stub
    std::fputs("Method ID3D11Device::CheckFeatureSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
