// OpenDX DRI stub generator SHA-256: 2fbb1c9b2fc67f47ef78f597581bdc2a6db51a8681b29979cf5adb28e489a53e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::CheckMultisampleQualityLevels to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckMultisampleQualityLevels(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::CheckMultisampleQualityLevels(receiver, Format, SampleCount, pNumQualityLevels);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
