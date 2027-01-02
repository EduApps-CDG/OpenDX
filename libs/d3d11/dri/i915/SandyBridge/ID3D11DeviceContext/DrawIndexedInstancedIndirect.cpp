// OpenDX DRI stub generator SHA-256: dd05c61fd939f01c9973b9b8705f82618281624194c9ebd8a0d9eab1b9724130
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexedInstancedIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexedInstancedIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
