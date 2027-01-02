// OpenDX DRI stub generator SHA-256: 1784b87f2e161bb802c1790838ccac88d2df632524476cafaef0e797ca781bd4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::RSGetScissorRects and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetScissorRects(::ID3D11DeviceContext& receiver, unsigned int * pNumRects, D3D11_RECT * pRects) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetScissorRects not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
