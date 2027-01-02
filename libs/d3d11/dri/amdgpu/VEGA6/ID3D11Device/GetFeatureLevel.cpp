// OpenDX DRI stub generator SHA-256: 7256b18a8c81a8c3d0233c5979c933a5cbc944e9cfed23d6c281a3d0572e46f0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::GetFeatureLevel and returns a safe fallback. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetFeatureLevel not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
