// OpenDX DRI stub generator SHA-256: 1e625719e850c689c886ceefd36400bce2c2e0302866325dad9cd7b0f8f0440c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexedInstancedIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexedInstancedIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
