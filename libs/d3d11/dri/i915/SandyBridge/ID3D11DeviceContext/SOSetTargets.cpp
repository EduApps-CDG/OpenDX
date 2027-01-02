// OpenDX DRI stub generator SHA-256: 521fc96714aca52ff8f9bfec416a3d4dee7e896883b1cb39b7db0bf77217dc76
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::SOSetTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SOSetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::SOSetTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
