// OpenDX DRI stub generator SHA-256: f93e99b6d56f5e4961939d629e4abef75f7704d530ad1def6d935838dc0a5e23
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::RSSetViewports and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::RSSetViewports(::ID3D11DeviceContext& receiver, unsigned int NumViewports, const D3D11_VIEWPORT * pViewports) { //@stub
    std::fputs("Method ID3D11DeviceContext::RSSetViewports not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
