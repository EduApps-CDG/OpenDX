// OpenDX DRI stub generator SHA-256: bebc21bc3765d1c10572057aeba4e3f259b6a660a6cddff33afeaf0ce2bef4b7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::RSGetState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
