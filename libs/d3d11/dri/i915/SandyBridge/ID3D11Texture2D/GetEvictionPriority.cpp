// OpenDX DRI stub generator SHA-256: 316d33b54d27c6c9377aa78e15404ee7cff5c3e8cd79950efe3b092b9b06ce76
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Texture2D::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11Texture2DStub::GetEvictionPriority(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
