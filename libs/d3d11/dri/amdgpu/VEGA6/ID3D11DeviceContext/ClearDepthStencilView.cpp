// OpenDX DRI stub generator SHA-256: cbdc1e750ea9a3760037e56dac95bc80c58282300d0fabbc1f1892c9d1349080
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::ClearDepthStencilView and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearDepthStencilView not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
