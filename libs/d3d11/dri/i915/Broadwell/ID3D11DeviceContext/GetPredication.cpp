// OpenDX DRI stub generator SHA-256: 947752fa05bdccf0ff44ffefb789893a143a7e16017cc20c145ff5604994d662
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::GetPredication to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate ** ppPredicate, bool * pPredicateValue) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::GetPredication(receiver, ppPredicate, pPredicateValue);
}

} // namespace odx::dri::d3d11::i915::Broadwell
