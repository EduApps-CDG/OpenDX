// OpenDX DRI stub generator SHA-256: 5d92455e360ad5628bc8372c43d527ddbcb7e39659b0aea79d68b65328bdf0ba
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::ClearUnorderedAccessViewFloat to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(receiver, pUnorderedAccessView, Values);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
