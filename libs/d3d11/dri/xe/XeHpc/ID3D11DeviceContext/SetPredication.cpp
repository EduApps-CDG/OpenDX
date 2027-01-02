// OpenDX DRI stub generator SHA-256: e7e2cb218a6e927a6e4da29014daeaafa765e5dd66ef235a2485f7d394f7531b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::SetPredication to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate * pPredicate, bool PredicateValue) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::SetPredication(receiver, pPredicate, PredicateValue);
}

} // namespace odx::dri::d3d11::xe::XeHpc
