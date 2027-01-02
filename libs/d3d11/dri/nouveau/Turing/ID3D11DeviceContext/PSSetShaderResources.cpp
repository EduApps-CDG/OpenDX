// OpenDX DRI stub generator SHA-256: ce88841d2108d3a5aa30b73bae55514c89e4f1e6973975f4871c47a95b1dcba3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::PSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
