// OpenDX DRI stub generator SHA-256: 094c6ac5a0cb0f598b193bc4897b628e38f76c7340c99808150bba15e24b644e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::RSGetState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
