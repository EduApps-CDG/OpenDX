// OpenDX DRI stub generator SHA-256: 0a95e7a34a9e664d9c667ca5d35848e24168aa133cc38d9466038e0a6bbb6fc5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::RSGetViewports and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetViewports(::ID3D11DeviceContext& receiver, unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetViewports not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
