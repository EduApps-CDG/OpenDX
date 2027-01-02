// OpenDX DRI stub generator SHA-256: e32f10459627d4e506947216fdc35185f11f02d3a244c868b907e23f0253cf9e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Texture2D::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11Texture2DStub::GetEvictionPriority(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
