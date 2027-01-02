// OpenDX DRI stub generator SHA-256: 2f8ea74aa7c0004abbc668e8af91556f8876791380a8084c30046ea5c70e50e6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::OMGetDepthStencilState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetDepthStencilState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
