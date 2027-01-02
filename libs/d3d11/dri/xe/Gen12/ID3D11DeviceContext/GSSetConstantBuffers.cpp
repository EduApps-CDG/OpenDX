// OpenDX DRI stub generator SHA-256: 658a34a95ae61bb6ba28b2571cadfc4175aaede5563c238c9dbfe9707b0d40dc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GSSetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSSetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
