// OpenDX DRI stub generator SHA-256: f580686b46862154d2e8e10ef672362a18dde78d78ab2a43f78971f79b7ac175
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GetPredication and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate ** ppPredicate, bool * pPredicateValue) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetPredication not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
