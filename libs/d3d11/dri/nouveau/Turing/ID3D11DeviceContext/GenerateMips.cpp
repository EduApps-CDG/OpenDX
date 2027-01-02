// OpenDX DRI stub generator SHA-256: 0f778cff5cfa57df8c6577823901f57a38914ab4019a7f84bf9054fc2d411902
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::GenerateMips and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GenerateMips(::ID3D11DeviceContext& receiver, ID3D11ShaderResourceView * pShaderResourceView) { //@stub
    std::fputs("Method ID3D11DeviceContext::GenerateMips not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
