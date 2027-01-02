// OpenDX DRI stub generator SHA-256: 598cdeb684ad097062f62d040643eaacb28652fb4b10fcc7d8bb52fca09a0b3f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Texture2D::GetType and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Texture2D::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
