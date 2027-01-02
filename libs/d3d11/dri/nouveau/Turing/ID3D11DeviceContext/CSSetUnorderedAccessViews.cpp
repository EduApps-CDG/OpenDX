// OpenDX DRI stub generator SHA-256: 8d60efdea91c1071a32f361058024e8a365cf7c581899f00dec2d28a822bf3b0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::CSSetUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
