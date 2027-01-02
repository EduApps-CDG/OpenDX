// OpenDX DRI stub generator SHA-256: 037958e771b44ddd080ab34bb6f3cd5268c419e7c7fb40a92487e4aeac2a2b7b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::RSGetViewports and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSGetViewports(::ID3D11DeviceContext& receiver, unsigned int * pNumViewports, D3D11_VIEWPORT * pViewports) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSGetViewports not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
