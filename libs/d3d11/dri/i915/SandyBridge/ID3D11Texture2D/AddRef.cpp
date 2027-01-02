// OpenDX DRI stub generator SHA-256: 36ce9594eef84aac799f67e93e48ae006ce268b235b6f3408658d0536149c425
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Texture2D::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
