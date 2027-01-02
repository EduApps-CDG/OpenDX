// OpenDX DRI stub generator SHA-256: f3703b66064b797b349f4f29addb3c5e1a114822e8859113de00f401d0a4cf91
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::OMSetDepthStencilState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetDepthStencilState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
