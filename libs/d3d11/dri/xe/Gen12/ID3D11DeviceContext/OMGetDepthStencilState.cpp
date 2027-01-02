// OpenDX DRI stub generator SHA-256: 94a7f633d8b18415fb649894f9eed2dfff8a9d1dfbd1847f2dc08c5b897ed24e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::OMGetDepthStencilState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMGetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState ** ppDepthStencilState, unsigned int * pStencilRef) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMGetDepthStencilState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
