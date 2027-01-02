// OpenDX DRI stub generator SHA-256: 7c11216842d4da89ab4c73dd8b95a63cd76e5c872a5a6920a9fb71cf9317fb07
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Texture2D::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::SetEvictionPriority(::ID3D11Texture2D& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Texture2D::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
