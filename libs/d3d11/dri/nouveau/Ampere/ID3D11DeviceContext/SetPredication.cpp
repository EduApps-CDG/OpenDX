// OpenDX DRI stub generator SHA-256: 1333c9fc97b16173d5596fca1a0fed0b29ddf1a630b92184953c05b268d8ba50
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::SetPredication to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate * pPredicate, bool PredicateValue) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::SetPredication(receiver, pPredicate, PredicateValue);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
