// OpenDX DRI stub generator SHA-256: ed868c69c27f02af40307fb5b898208f39d11db261d42301645079de291f9fea
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Resource::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::SetEvictionPriority(::ID3D11Resource& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Resource::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
