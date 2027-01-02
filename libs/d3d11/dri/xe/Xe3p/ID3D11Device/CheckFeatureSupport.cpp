// OpenDX DRI stub generator SHA-256: e82d1a199e387d3307520fc57d386b9a1416e860f3f8085845425ee6444105ba
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckFeatureSupport(::ID3D11Device& receiver, D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::CheckFeatureSupport(receiver, Feature, pFeatureSupportData, FeatureSupportDataSize);
}

} // namespace odx::dri::d3d11::xe::Xe3p
