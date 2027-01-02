// OpenDX DRI stub generator SHA-256: 3349dc74e047ed52efa76cf7155654ce980acf2066f024d4b6e36e55f72e1245
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Device::CheckMultisampleQualityLevels to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckMultisampleQualityLevels(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceStub::CheckMultisampleQualityLevels(receiver, Format, SampleCount, pNumQualityLevels);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
