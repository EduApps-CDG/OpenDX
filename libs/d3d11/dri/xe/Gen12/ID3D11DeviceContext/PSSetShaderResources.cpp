// OpenDX DRI stub generator SHA-256: 5703d75d0615b2f9ee3f0a345d046ee206f07d69ab966fef85e45e00ad296394
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::PSSetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSSetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
