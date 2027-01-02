// OpenDX DRI stub generator SHA-256: ccc20b6e6c9c025740835a0b93d504977591a81b200d3506b32b899affcf196d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Texture2D::GetDesc and returns a safe fallback. */
void WINAPI ID3D11Texture2DStub::GetDesc(::ID3D11Texture2D& receiver, D3D11_TEXTURE2D_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11Texture2D::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
