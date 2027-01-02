// OpenDX DRI stub generator SHA-256: fe90e8f0c3eb8d5fce82cd4f4494b694408ac6116c954c1441a780e57a466329
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Texture2D::GetType and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetType(::ID3D11Texture2D& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Texture2D::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
