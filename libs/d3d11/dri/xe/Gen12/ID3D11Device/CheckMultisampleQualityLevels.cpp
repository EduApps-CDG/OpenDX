// OpenDX DRI stub generator SHA-256: 02200e3436f0f1805f2adf351ebcc629a67c9be9b531e28d8dd3b14d109076ab
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CheckMultisampleQualityLevels and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckMultisampleQualityLevels(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) { //@stub
    std::fputs("Method ID3D11Device::CheckMultisampleQualityLevels not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
