// OpenDX DRI stub generator SHA-256: 00c8587fd59dbe3eeba8fe10438d6f7f37d9e349f28a833f0499720254de3a9b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::DrawInstancedIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawInstancedIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
