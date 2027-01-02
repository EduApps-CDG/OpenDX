// OpenDX DRI stub generator SHA-256: 17c0da8ce27ddd56ee954c17fef5f6f0f53c9ce02d3f94cb9c21386c5ca703ca
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Texture2D::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11Texture2DStub::GetEvictionPriority(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
