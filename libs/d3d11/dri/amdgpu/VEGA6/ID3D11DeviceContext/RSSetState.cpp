// OpenDX DRI stub generator SHA-256: 958240f700bcb7febe64a2d32f9faa3b20edb3e6f68198779c3f7ddbd907e154
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::RSSetState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState * pRasterizerState) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
