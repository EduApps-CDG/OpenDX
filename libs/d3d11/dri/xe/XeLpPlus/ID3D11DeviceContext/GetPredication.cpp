// OpenDX DRI stub generator SHA-256: 754956fd14e40a6f97f3916472ebf346ae3f5b88ddd7be5a94dde91b3aacb073
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::GetPredication to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate ** ppPredicate, bool * pPredicateValue) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::GetPredication(receiver, ppPredicate, pPredicateValue);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
