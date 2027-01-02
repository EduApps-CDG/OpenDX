// OpenDX DRI stub generator SHA-256: 13b2e57efca12453a7e4b47ae614ecc068aabd4a1c9bb932bdfa347b3189c085
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CheckMultisampleQualityLevels and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckMultisampleQualityLevels(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) { //@stub
    std::fputs("Method ID3D11Device::CheckMultisampleQualityLevels not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
