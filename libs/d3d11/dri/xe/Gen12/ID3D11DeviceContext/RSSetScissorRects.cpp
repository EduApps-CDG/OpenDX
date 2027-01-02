// OpenDX DRI stub generator SHA-256: ec258ded8e3e9c7d938efe10b04d22b7187b57db5fffa32a9b38846302f4ddc1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::RSSetScissorRects and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetScissorRects not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
