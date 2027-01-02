// OpenDX DRI stub generator SHA-256: 2821018ab66eb9a24aa464a5f193be60b15f573d0525c63681f9d62bc6cbed4b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::IASetIndexBuffer and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer * pIndexBuffer, DXGI_FORMAT Format, unsigned int Offset) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetIndexBuffer not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
