// OpenDX DRI stub generator SHA-256: de0534af6071bfbc19538e2496a9440f6244fc69abee64ff5bc991ea4d1a5c42
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CheckFeatureSupport and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckFeatureSupport(::ID3D11Device& receiver, D3D11_FEATURE Feature, void * pFeatureSupportData, unsigned int FeatureSupportDataSize) { //@stub
    std::fputs("Method ID3D11Device::CheckFeatureSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
