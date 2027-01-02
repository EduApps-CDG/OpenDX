// OpenDX DRI stub generator SHA-256: 481c566be67096dbc02e2fdb0cba9268d22065d26f86b34763d7fe0ba0e4232e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Buffer::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11BufferStub::SetEvictionPriority(::ID3D11Buffer& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Buffer::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
