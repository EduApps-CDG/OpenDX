// OpenDX DRI stub generator SHA-256: 6a11e4afbf7cc0f60ff1f458a2f9b4921e46bc754e3f4b4cf5fc7eb3871552e2
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Device::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckFeatureSupport(::ID3D11Device& receiver, D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceStub::CheckFeatureSupport(receiver, Feature, pFeatureSupportData, FeatureSupportDataSize);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
