// OpenDX DRI stub generator SHA-256: 8497474ccdee2eac6e1cceb20c726753778f1cd099914673e298bd42600a59c1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DrawInstancedIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawInstancedIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
