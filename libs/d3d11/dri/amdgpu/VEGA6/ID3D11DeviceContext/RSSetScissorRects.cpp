// OpenDX DRI stub generator SHA-256: 1cf1651783279f56dc42c8671e71f76d90675646042e9bb58aff556b16a702b5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::RSSetScissorRects and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetScissorRects not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
