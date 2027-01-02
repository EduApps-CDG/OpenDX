// OpenDX DRI stub generator SHA-256: 7666beecdcd8859a6a86ab94f3c5f19ca49e52613b2004457cf83613b9af18ee
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::IAGetIndexBuffer and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetIndexBuffer not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
