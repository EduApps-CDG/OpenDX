// OpenDX DRI stub generator SHA-256: f35474979c9ca10f1f37674f56360a94caed089ce3d12db856f5588d4a01204c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::OMSetDepthStencilState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) { //@stub
    std::fputs("Method ID3D11DeviceContext::OMSetDepthStencilState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
