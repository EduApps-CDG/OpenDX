// OpenDX DRI stub generator SHA-256: f1946b67a58107a55fa009a2420f6033dd0269391a0a6db694e168c5a6b0c9e9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::SOSetTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SOSetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::SOSetTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
