// OpenDX DRI stub generator SHA-256: 49eaaca23f55c182906b7fb14fe1af7b7f645333a9fc707f39c9dc4949cd56b2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::RSSetViewports and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetViewports not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
