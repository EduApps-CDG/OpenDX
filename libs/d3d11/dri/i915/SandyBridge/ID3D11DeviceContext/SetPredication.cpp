// OpenDX DRI stub generator SHA-256: 1f99d7c00f485a1f5282efa80772d55aa1d31d4a46401c2f4c0df225a926bcdc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::SetPredication and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate * pPredicate, bool PredicateValue) { //@stub
    std::fputs("Method ID3D11DeviceContext::SetPredication not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
