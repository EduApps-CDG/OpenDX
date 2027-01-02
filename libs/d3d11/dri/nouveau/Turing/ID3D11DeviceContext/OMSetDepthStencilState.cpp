// OpenDX DRI stub generator SHA-256: b6cbad3ff5bae2728acf795c5d7e3f05d466cbca2e1c18e41ab6043b04af8296
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::OMSetDepthStencilState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetDepthStencilState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
