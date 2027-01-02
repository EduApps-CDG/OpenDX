// OpenDX DRI stub generator SHA-256: 3a958e085cb60ee6de41ec5f9ba90ea42c5c5933e3c848d7d5724291f484717e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Texture2D::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
