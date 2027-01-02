// OpenDX DRI stub generator SHA-256: fa95db4bb58fe746574e52fd735f874816590b121921ed691555eea35df048df
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::IAGetIndexBuffer and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetIndexBuffer not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
