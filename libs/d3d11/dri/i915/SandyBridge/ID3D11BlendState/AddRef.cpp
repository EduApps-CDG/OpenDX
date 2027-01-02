// OpenDX DRI stub generator SHA-256: 06f98af04ff21bc75ee216d137f395cb79f262e76bad20da74f3df4cbf0cc252
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11BlendState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    std::fputs("Method ID3D11BlendState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
