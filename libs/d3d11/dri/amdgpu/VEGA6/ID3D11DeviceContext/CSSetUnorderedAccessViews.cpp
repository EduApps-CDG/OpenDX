// OpenDX DRI stub generator SHA-256: 6ec3ee45b7befa0dd1a6108b01a147f2bee3120afb29125a5ec96f0bbe3d6bc3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::CSSetUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
