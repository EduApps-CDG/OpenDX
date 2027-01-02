// OpenDX DRI stub generator SHA-256: cffd04f866ebe28525978938b9c7508cd598370e468ed541d40a499bb4d01227
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::IAGetPrimitiveTopology and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY * pTopology) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetPrimitiveTopology not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
