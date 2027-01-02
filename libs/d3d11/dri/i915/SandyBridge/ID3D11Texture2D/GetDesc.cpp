// OpenDX DRI stub generator SHA-256: 41b19687679c12d52b659eb72a495e7fa40c597b0bc0645b1a97f566b08536a5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Texture2D::GetDesc and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11Texture2D::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
