// OpenDX DRI stub generator SHA-256: aac25dcdec5cfe9cd71d06741f4d8364d33c528efaf2a2c829818bbde7837e1f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::GSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GSSetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader * pShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::GSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
