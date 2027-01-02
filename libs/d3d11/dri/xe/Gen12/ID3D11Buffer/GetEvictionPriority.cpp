// OpenDX DRI stub generator SHA-256: f5614ceca6fe91de91e5217fb28093e0fac09b338593583c4fb3f8ddf412c1c6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Buffer::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
