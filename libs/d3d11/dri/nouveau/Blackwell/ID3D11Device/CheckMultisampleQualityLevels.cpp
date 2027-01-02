// OpenDX DRI stub generator SHA-256: 743bd720fa25270ca63786d2f90d3abfca9f9e4e527c7e9cf298f149ff6e94ce
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::CheckMultisampleQualityLevels to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckMultisampleQualityLevels(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::CheckMultisampleQualityLevels(receiver, Format, SampleCount, pNumQualityLevels);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
