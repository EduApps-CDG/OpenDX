// OpenDX DRI stub generator SHA-256: 93391532625cb1d8484475fbbbb00cda70571130517a8377a89098fd62378010
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::SetPredication to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate * pPredicate, bool PredicateValue) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::SetPredication(receiver, pPredicate, PredicateValue);
}

} // namespace odx::dri::d3d11::i915::CannonLake
