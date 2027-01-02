// OpenDX DRI stub generator SHA-256: b2fcf8494e70a33ee79a6ed84d1177ac6a7b00601ba77a4ada8eb268f4481994
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::SetPredication and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate * pPredicate, bool PredicateValue) { //@stub
    std::fputs("Method ID3D11DeviceContext::SetPredication not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
