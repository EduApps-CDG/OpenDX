// OpenDX DRI stub generator SHA-256: a68c5f50f0e8cb6993cccab7a044e8d7e3a903909b6bd3a566e0113f92059451
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Texture2D::GetDesc and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11Texture2D::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
