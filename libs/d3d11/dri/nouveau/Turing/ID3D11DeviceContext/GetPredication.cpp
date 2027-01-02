// OpenDX DRI stub generator SHA-256: 1d4b309d92f89b677afbe940043ec9b76af2872e52727671cb3648b1b6db858f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::GetPredication and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate ** ppPredicate, bool * pPredicateValue) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetPredication not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
