// OpenDX DRI stub generator SHA-256: 5288f9c8488e652494016b18f285d1a0cf2115b6600f2b03f4f57a671169443f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::GetPredication to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate ** ppPredicate, bool * pPredicateValue) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::GetPredication(receiver, ppPredicate, pPredicateValue);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
