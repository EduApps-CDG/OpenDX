// OpenDX DRI stub generator SHA-256: f7f848a0a95288fa624b991d3f91943d2ada5f4c859c5a2a6f6cd45649b8446f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::IAGetInputLayout and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout ** ppInputLayout) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetInputLayout not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
