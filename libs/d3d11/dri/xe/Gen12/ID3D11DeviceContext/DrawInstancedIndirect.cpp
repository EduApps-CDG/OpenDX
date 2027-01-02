// OpenDX DRI stub generator SHA-256: e6f123dc06f426896e35afd4bffbb0d417c0e7202612f3c0d083bb08ef7058f2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DrawInstancedIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawInstancedIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
