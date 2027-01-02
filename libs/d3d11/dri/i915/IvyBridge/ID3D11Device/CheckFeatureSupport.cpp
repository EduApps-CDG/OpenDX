// OpenDX DRI stub generator SHA-256: db2fa58b00928c8fc312f11e73cde096ea195a4c228cf27b19664e570f5162f9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::CheckFeatureSupport to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckFeatureSupport(::ID3D11Device& receiver, D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::CheckFeatureSupport(receiver, Feature, pFeatureSupportData, FeatureSupportDataSize);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
