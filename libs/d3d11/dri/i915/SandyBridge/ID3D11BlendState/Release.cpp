// OpenDX DRI stub generator SHA-256: 1247206bfecc73c2de2fbfc0ce6d73e9b78250fba2fd4da533a04a8517188be6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11BlendState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    std::fputs("Method ID3D11BlendState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
