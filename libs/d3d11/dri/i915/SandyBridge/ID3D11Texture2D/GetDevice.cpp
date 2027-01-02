// OpenDX DRI stub generator SHA-256: a33df63e802f9aabfd6f6cb2905809a8df61e09440425dce32f792f83f1abd52
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Texture2D::GetDevice and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Texture2D::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
