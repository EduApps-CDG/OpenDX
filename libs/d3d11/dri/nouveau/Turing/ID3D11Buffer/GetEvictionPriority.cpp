// OpenDX DRI stub generator SHA-256: 6dc1ed3ebfd7f839292bbfc75b5a2f11cf2ee13fe0d48a7f525348d18bc1697d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Buffer::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
