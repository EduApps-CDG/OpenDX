// OpenDX DRI stub generator SHA-256: 38d2a2cd9d242c59c0214e4ab825156122b4dcf48cf14be73e6e2196ea9faea5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Texture2D::GetType and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Texture2D::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
