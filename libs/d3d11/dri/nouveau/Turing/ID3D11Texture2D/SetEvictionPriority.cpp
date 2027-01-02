// OpenDX DRI stub generator SHA-256: ffc8f55ffe23bc53f2aa33643c5335e38b2ae024e3ab1603d73da778d4ca1876
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Texture2D::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::SetEvictionPriority(::ID3D11Texture2D& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Texture2D::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
