// OpenDX DRI stub generator SHA-256: 957a3484aadf12b63101ccf2d3daf9f022cd0691bf6293ffef55a1e73572cd65
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::DispatchIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DispatchIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DispatchIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
