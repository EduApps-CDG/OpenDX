// OpenDX DRI stub generator SHA-256: 70eec6db252f9379c8e8efff724dc5b280b386cebe320cd58a96a1f102b73f55
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::CheckFeatureSupport and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckFeatureSupport(::ID3D11Device& receiver, D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) { //@stub
    std::fputs("Method ID3D11Device::CheckFeatureSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
