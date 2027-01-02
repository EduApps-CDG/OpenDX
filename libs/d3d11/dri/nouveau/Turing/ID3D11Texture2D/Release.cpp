// OpenDX DRI stub generator SHA-256: 00b6d801e0cf22cd8255eb8cf3114182f8f8364fe45df1e5690c9f424115cd29
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Texture2D::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
