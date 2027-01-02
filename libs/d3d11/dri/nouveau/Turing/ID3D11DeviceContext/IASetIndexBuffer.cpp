// OpenDX DRI stub generator SHA-256: 43284a0b438c09838a74532f93989406ef2825c9e3a9956dea4603b113552b77
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::IASetIndexBuffer and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer * pIndexBuffer, DXGI_FORMAT Format, unsigned int Offset) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetIndexBuffer not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
