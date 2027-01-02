// OpenDX DRI stub generator SHA-256: 29c9a0dc87796623c0e4f0481e345b7e5cd27a67f5893acf2bab9e3b6e42fcec
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11RasterizerState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11RasterizerStateStub::GetDesc(::ID3D11RasterizerState& receiver, D3D11_RASTERIZER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11RasterizerState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
