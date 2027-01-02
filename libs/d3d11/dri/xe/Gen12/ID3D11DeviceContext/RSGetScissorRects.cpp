// OpenDX DRI stub generator SHA-256: 724fedab6a0dbd52803999ba1f64ed1b19d72ee8b01037b5ea42006506bf5769
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::RSGetScissorRects and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetScissorRects(::ID3D11DeviceContext& receiver, unsigned int * pNumRects, D3D11_RECT * pRects) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetScissorRects not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
