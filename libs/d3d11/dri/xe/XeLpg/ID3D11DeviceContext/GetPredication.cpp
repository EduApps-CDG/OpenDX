// OpenDX DRI stub generator SHA-256: 02aeed7f077ad317e0ae035a4dff62c4cbc3bfc92b7d6fdd520d846530969cdd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::GetPredication to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate ** ppPredicate, bool * pPredicateValue) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::GetPredication(receiver, ppPredicate, pPredicateValue);
}

} // namespace odx::dri::d3d11::xe::XeLpg
