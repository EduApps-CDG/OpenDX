// OpenDX DRI stub generator SHA-256: 60665fa08f9ee336f17e518162e5ddb045464e44b2a88c09c952457b74f5b46e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CheckFeatureSupport and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckFeatureSupport(::ID3D11Device& receiver, D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) { //@stub
    std::fputs("Method ID3D11Device::CheckFeatureSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
