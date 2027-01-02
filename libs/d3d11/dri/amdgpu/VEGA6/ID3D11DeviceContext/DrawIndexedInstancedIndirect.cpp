// OpenDX DRI stub generator SHA-256: 20905c9e31e83b3f5cd6e57e08424dc1dbe6c025ff68d919e694e25b873a1ade
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexedInstancedIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstancedIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexedInstancedIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
