// OpenDX DRI stub generator SHA-256: 5d559d55218c90e447b5015c2a4b5c4107e9c1c83b1073ea247541ea2a7c4417
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::RSGetState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetState(::ID3D11DeviceContext& receiver, ID3D11RasterizerState ** ppRasterizerState) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
