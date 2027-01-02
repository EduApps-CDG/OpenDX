// OpenDX DRI stub generator SHA-256: 8ee5ac1ea46d8941c2e7571d7d9b3124e99995a242ec3da21013745298758caf
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::VSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
