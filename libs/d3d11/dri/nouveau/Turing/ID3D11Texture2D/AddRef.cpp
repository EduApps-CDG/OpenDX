// OpenDX DRI stub generator SHA-256: 7c3126f2719169e3ef46d9b0b01488cf4ff3bab7a7f87605a617351dc6546785
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Texture2D::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
