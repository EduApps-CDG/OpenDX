// OpenDX DRI stub generator SHA-256: e30d62050806350189cce3b6aba600ebae8a2eb6a0882827b12149700d9f4db5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::GetFeatureLevel and returns a safe fallback. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetFeatureLevel not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
