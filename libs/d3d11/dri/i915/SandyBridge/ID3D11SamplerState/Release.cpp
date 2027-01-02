// OpenDX DRI stub generator SHA-256: 02da000ab4aaefaa0c1e36154ffc3561a9e6838f70bf430a45b8a713cc92a9ac
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11SamplerState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    std::fputs("Method ID3D11SamplerState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
