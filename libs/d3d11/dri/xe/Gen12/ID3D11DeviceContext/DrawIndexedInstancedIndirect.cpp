// OpenDX DRI stub generator SHA-256: ee42dc89941c39609fa810de2d3e560760e311068fbcedec5a4c34e41f656f84
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexedInstancedIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexedInstancedIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
