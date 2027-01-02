// OpenDX DRI stub generator SHA-256: 89ec9b6da40eb4b952b071b3d99cfd4bc814f1a68cb5224557f0b4af979da816
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::GetFeatureLevel and returns a safe fallback. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetFeatureLevel not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
