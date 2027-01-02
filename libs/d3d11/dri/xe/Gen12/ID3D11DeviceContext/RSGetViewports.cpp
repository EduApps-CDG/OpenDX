// OpenDX DRI stub generator SHA-256: 18ede3581845d0da5926f4f106e7ed85f405cf90455d5f71292c9024e5536ec1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::RSGetViewports and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetViewports(::ID3D11DeviceContext& receiver, unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetViewports not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
