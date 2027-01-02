// OpenDX DRI stub generator SHA-256: 8cbf5e00d647f747efabbfd79b3b04bc3b3425a97c5aea7d3c35abfa91af3151
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Texture2D::GetDevice and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Texture2D::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
