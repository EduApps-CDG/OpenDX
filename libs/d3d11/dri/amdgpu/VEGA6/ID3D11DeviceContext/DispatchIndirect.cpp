// OpenDX DRI stub generator SHA-256: f2585698ebc6600f8a306e9b5fc066b3c11768c025b5ee6196b767f36142cccd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::DispatchIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DispatchIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DispatchIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
