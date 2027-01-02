// OpenDX DRI stub generator SHA-256: ae2b76ee2f337c19852557350f53d36498eb0d443b01f8d1e1474091b5af6a2e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
