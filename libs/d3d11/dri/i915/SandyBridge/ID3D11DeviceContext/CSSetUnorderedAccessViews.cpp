// OpenDX DRI stub generator SHA-256: d5211d3ab659679f6ad91e6cbfce23937a4d299d37da26e2b78e70745ebff501
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::CSSetUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
