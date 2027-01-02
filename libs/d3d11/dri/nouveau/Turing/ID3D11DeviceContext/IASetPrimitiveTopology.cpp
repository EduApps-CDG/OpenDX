// OpenDX DRI stub generator SHA-256: 366f657911e4ecf344de880bc015f68106a75812467d8e62616122856181d191
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::IASetPrimitiveTopology and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetPrimitiveTopology not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
