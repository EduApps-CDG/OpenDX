// OpenDX DRI stub generator SHA-256: 36f14fbb6eb43ec7298445007df159712c3f4b7b5d0400c2a74a029c0a1d01a6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::IAGetPrimitiveTopology and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY * pTopology) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetPrimitiveTopology not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
