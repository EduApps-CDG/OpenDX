// OpenDX DRI stub generator SHA-256: ab85966ae546d057c57559b1911af6d88646822fad90098c59e94bbc5c0f6cb0
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::SetPredication to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate * pPredicate, bool PredicateValue) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::SetPredication(receiver, pPredicate, PredicateValue);
}

} // namespace odx::dri::d3d11::i915::Broadwell
