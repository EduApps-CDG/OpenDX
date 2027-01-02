// OpenDX DRI stub generator SHA-256: 0b7d46bef5105fe93cd7427211a2ee0ce8f72d631010b851fb9d52e8f808f7d0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::GetPredication and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate ** ppPredicate, bool * pPredicateValue) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetPredication not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
