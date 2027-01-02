// OpenDX DRI stub generator SHA-256: 82ea1a60d6636c7eda75b6ff60b4a02e2728e99155c9b740bbd010955f6f5a40
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::SOGetTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SOGetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) { //@stub
    std::fputs("Method ID3D11DeviceContext::SOGetTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
