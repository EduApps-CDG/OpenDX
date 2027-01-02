// OpenDX DRI stub generator SHA-256: 80a4b6c9ad719e0a1b6622c5b4b5bf2d3458817a3f577cc16f46600f7585b358
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::GSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
