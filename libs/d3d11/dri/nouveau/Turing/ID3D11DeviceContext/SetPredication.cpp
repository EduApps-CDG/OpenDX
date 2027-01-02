// OpenDX DRI stub generator SHA-256: 7c8dc35d4e4356cfb823c7fc56b4a62d85468e6a3ae98aa91169ecf0f425e733
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::SetPredication and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate * pPredicate, bool PredicateValue) { //@stub
    std::fputs("Method ID3D11DeviceContext::SetPredication not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
