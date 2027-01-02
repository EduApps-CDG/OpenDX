// OpenDX DRI stub generator SHA-256: 0db99da0cf238f8011af6be0b5e4b95d8e945e2ec1f0dda24d178397114c648d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::IASetPrimitiveTopology and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetPrimitiveTopology not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
