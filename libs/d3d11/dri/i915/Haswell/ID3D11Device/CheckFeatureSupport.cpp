// OpenDX DRI stub generator SHA-256: c4da69a71672cf1ce4d528d8a0eb33585a77d921dd0effd89d57dd24429c66ee
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckFeatureSupport(::ID3D11Device& receiver, D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::CheckFeatureSupport(receiver, Feature, pFeatureSupportData, FeatureSupportDataSize);
}

} // namespace odx::dri::d3d11::i915::Haswell
