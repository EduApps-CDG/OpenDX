// OpenDX DRI stub generator SHA-256: 0d9931c6a34db1efc372db481dcf4715d21d677fa968eac54c2f42139d27a080
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::RSSetViewports and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetViewports not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
