// OpenDX DRI stub generator SHA-256: 73c772fb41930be36b9867c0172d588160062ebce20f65c7ed864c2c1740a6e5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CheckMultisampleQualityLevels and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckMultisampleQualityLevels(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int SampleCount, unsigned int * pNumQualityLevels) { //@stub
    std::fputs("Method ID3D11Device::CheckMultisampleQualityLevels not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
