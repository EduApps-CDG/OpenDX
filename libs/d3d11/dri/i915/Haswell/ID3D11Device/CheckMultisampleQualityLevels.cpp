// OpenDX DRI stub generator SHA-256: d366df8a6ce6befd0bbc64c68d61f59db5754619c45b431cfa3ef237e62e7530
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Device::CheckMultisampleQualityLevels to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckMultisampleQualityLevels(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceStub::CheckMultisampleQualityLevels(receiver, Format, SampleCount, pNumQualityLevels);
}

} // namespace odx::dri::d3d11::i915::Haswell
