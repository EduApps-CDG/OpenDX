// OpenDX DRI stub generator SHA-256: de62863742a46b879d8e34ee22e0ff93190a27c095b6198273fbdadc9d574694
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Texture2D::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
