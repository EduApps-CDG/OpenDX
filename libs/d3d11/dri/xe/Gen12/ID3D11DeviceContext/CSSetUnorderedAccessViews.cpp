// OpenDX DRI stub generator SHA-256: a72e414e234810bcf941659a3e4c498d1470bfb6a822c037fcb3ba973ab02b3e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::CSSetUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
