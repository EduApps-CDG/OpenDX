// OpenDX DRI stub generator SHA-256: 71b010ef3fe9ba80f4e202b0a644910400556f70b663e35aadf45547bc4c6d8c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::DrawInstancedIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawInstancedIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
