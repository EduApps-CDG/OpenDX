// OpenDX DRI stub generator SHA-256: 60513b8dea2e633ac14179c7249450517c107b52741f40fa84fb940644f48b91
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::IASetPrimitiveTopology and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetPrimitiveTopology not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
