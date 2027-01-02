// OpenDX DRI stub generator SHA-256: 8d8a1a20a05c3df96548487a6a9ccad747aabdd48cfd6767aabfbb9802d2e9e8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::ClearDepthStencilView and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearDepthStencilView(::ID3D11DeviceContext& receiver, ID3D11DepthStencilView * pDepthStencilView, unsigned int ClearFlags, FLOAT Depth, UINT8 Stencil) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearDepthStencilView not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
