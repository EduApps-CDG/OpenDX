// OpenDX DRI stub generator SHA-256: d88331d0d988811652c4330d70936abd9ce0a28ace72abece5b7e1d46f2d3dc1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Texture2D::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::SetEvictionPriority(::ID3D11Texture2D& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Texture2D::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
