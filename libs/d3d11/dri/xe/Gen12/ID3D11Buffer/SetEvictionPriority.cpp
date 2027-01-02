// OpenDX DRI stub generator SHA-256: 55e272cfefbea278f9a73b128d144c1014e96c2abc6f754b232350e81976b61c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Buffer::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11BufferStub::SetEvictionPriority(::ID3D11Buffer& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Buffer::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
