// OpenDX DRI stub generator SHA-256: 70522acf9421bd36c5293dadad881a357b0cfd7d4ca59b6732ff68f7f16cf19b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Resource::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11ResourceStub::GetEvictionPriority(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
