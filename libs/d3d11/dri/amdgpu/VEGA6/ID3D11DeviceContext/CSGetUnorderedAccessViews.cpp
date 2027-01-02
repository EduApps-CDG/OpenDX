// OpenDX DRI stub generator SHA-256: d64583d7840cb5234d2fb0123da1ab14d281e3247714539298eab595a9927455
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::CSGetUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
