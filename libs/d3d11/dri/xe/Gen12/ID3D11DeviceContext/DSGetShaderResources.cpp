// OpenDX DRI stub generator SHA-256: 34d5c77a29a55849ee679e2028241a188e272e09cf7c2f5f7d0f7bd8365a1dee
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
