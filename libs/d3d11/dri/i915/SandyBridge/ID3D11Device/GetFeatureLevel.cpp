// OpenDX DRI stub generator SHA-256: 4b68010f31e8be6b065eb3c2e03b83f5fababc49b56dcbe1ef17c973f18fd962
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::GetFeatureLevel and returns a safe fallback. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetFeatureLevel not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
