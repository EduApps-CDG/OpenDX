// OpenDX DRI stub generator SHA-256: b6eb7cfa19f2d5674336271f5f15d53641b100f8bdb210d5a16e412101092a03
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::RSGetViewports and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetViewports(::ID3D11DeviceContext& receiver, unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetViewports not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
